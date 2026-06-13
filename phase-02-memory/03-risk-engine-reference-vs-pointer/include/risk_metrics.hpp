#pragma once

namespace learncpp::risk_parameters {

struct RiskMetrics { double exposure{}; double pnl{}; double drawdown{}; double leverage{}; };

inline void update(RiskMetrics& out, double assets, double equity, double pnl,
                   double drawdown) {
    out = {assets, pnl, drawdown, equity == 0.0 ? 0.0 : assets / equity};
}

inline bool update(RiskMetrics* out, double assets, double equity, double pnl,
                   double drawdown) {
    if (out == nullptr) return false;
    update(*out, assets, equity, pnl, drawdown);
    return true;
}

}  // namespace learncpp::risk_parameters
