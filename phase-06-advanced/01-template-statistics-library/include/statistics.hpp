#pragma once
#include <cmath>
#include <ranges>
#include <stdexcept>
#include <vector>
namespace learncpp::stats{
template<std::ranges::input_range R>double mean(const R&r){double s=0;std::size_t n=0;for(auto x:r){s+=x;++n;}if(!n)throw std::invalid_argument("empty range");return s/static_cast<double>(n);}
template<std::ranges::forward_range R>double variance(const R&r){std::vector<double>v(std::ranges::begin(r),std::ranges::end(r));if(v.size()<2)throw std::invalid_argument("sample needs two values");double m=mean(v),s=0;for(double x:v)s+=(x-m)*(x-m);return s/static_cast<double>(v.size()-1);}
template<std::ranges::forward_range A,std::ranges::forward_range B>double covariance(const A&a,const B&b){std::vector<double>x(std::ranges::begin(a),std::ranges::end(a)),y(std::ranges::begin(b),std::ranges::end(b));if(x.size()!=y.size()||x.size()<2)throw std::invalid_argument("aligned samples required");double mx=mean(x),my=mean(y),s=0;for(std::size_t i=0;i<x.size();++i)s+=(x[i]-mx)*(y[i]-my);return s/static_cast<double>(x.size()-1);}
template<class A,class B>double beta(const A&a,const B&b){return covariance(a,b)/variance(b);}
}
