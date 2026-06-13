#pragma once
#include <algorithm>
#include <cmath>
#include <future>
#include <random>
#include <vector>
namespace learncpp::mc{
inline double chunk(double s,double k,double r,double vol,double t,std::size_t n,unsigned seed){std::mt19937 gen(seed);std::normal_distribution<>z;double sum=0;for(std::size_t i=0;i<n;++i){double st=s*std::exp((r-.5*vol*vol)*t+vol*std::sqrt(t)*z(gen));sum+=std::max(st-k,0.0);}return sum;}
inline double call(double s,double k,double r,double vol,double t,std::size_t paths,unsigned workers=2){if(!paths)return 0;workers=std::max(1u,workers);std::vector<std::future<double>>fs;std::size_t base=paths/workers,rem=paths%workers;for(unsigned i=0;i<workers;++i)fs.push_back(std::async(std::launch::async,chunk,s,k,r,vol,t,base+(i<rem),42+i));double sum=0;for(auto&f:fs)sum+=f.get();return std::exp(-r*t)*sum/static_cast<double>(paths);}
}
