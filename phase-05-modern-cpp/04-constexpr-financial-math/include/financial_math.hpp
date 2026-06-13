#pragma once
namespace learncpp::cxmath{
constexpr double bps_to_decimal(double bps){return bps/10000.0;}
constexpr double decimal_to_bps(double x){return x*10000.0;}
constexpr double simple_interest(double principal,double rate,double years){return principal*(1+rate*years);}
consteval double percent(double p){return p/100.0;}
}
