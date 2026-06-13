#pragma once
#include <cmath>
#include <numbers>
#include <stdexcept>
namespace learncpp::options{
struct Input{double spot,strike,rate,volatility,time;};
inline void check(const Input&x){if(x.spot<=0||x.strike<=0||x.volatility<=0||x.time<=0)throw std::invalid_argument("invalid option input");}
inline double cdf(double x){return .5*std::erfc(-x/std::sqrt(2.0));}
inline double pdf(double x){return std::exp(-.5*x*x)/std::sqrt(2*std::numbers::pi);}
inline double d1(const Input&x){return(std::log(x.spot/x.strike)+(x.rate+.5*x.volatility*x.volatility)*x.time)/(x.volatility*std::sqrt(x.time));}
inline double call(const Input&x){check(x);double a=d1(x),b=a-x.volatility*std::sqrt(x.time);return x.spot*cdf(a)-x.strike*std::exp(-x.rate*x.time)*cdf(b);}
inline double put(const Input&x){return call(x)-x.spot+x.strike*std::exp(-x.rate*x.time);}
inline double delta(const Input&x){check(x);return cdf(d1(x));}
inline double gamma(const Input&x){check(x);return pdf(d1(x))/(x.spot*x.volatility*std::sqrt(x.time));}
inline double vega(const Input&x){check(x);return x.spot*pdf(d1(x))*std::sqrt(x.time);}
}
