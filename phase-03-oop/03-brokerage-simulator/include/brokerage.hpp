#pragma once

#include <cmath>
#include <stdexcept>

namespace learncpp::brokerage {

enum class Side { buy, sell };
struct Fill { Side side; int quantity; double price; };

class FeeModel {
public:
    virtual ~FeeModel() = default;
    virtual double fee(const Fill&) const = 0;
};
class FixedFee final : public FeeModel {
public:
    explicit FixedFee(double fee) : fee_(fee) {}
    double fee(const Fill&) const override { return fee_; }
private: double fee_;
};
class PercentageFee final : public FeeModel {
public:
    explicit PercentageFee(double rate) : rate_(rate) {}
    double fee(const Fill& fill) const override { return fill.quantity * fill.price * rate_; }
private: double rate_;
};
class Account {
public:
    explicit Account(double cash) : cash_(cash) {}
    bool apply(const Fill& fill, const FeeModel& model) {
        if (fill.quantity <= 0 || fill.price <= 0) return false;
        const double signed_notional = fill.quantity * fill.price * (fill.side == Side::buy ? -1.0 : 1.0);
        const double next = cash_ + signed_notional - model.fee(fill);
        if (next < 0.0) return false;
        cash_ = next; return true;
    }
    double cash() const { return cash_; }
private: double cash_;
};

}  // namespace learncpp::brokerage
