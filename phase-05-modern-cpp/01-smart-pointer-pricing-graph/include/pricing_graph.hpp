#pragma once
#include <memory>
namespace learncpp::graph{
struct MarketData{double spot;};
class Pricer{std::shared_ptr<const MarketData> data_;double multiplier_;public:Pricer(std::shared_ptr<const MarketData>d,double m):data_(std::move(d)),multiplier_(m){}double price()const{return data_->spot*multiplier_;}};
inline std::unique_ptr<Pricer> make(std::shared_ptr<const MarketData>d,double m){return std::make_unique<Pricer>(std::move(d),m);}
}
