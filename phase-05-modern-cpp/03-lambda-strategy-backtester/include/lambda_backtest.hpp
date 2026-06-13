#pragma once
#include <functional>
#include <vector>
namespace learncpp::lambda_bt{
using Signal=std::function<int(double,double)>;
inline double run(const std::vector<double>&p,const Signal&s){double pnl=0;for(std::size_t i=1;i<p.size();++i)pnl+=s(p[i-1],p[i])*(p[i]-p[i-1]);return pnl;}
inline Signal momentum(){return [](double prev,double now){return now>prev?1:-1;};}
}
