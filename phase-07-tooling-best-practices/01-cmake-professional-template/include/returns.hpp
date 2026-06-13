#pragma once
#include <stdexcept>
namespace learncpp::cmake_template{inline double simple_return(double start,double end){if(start==0)throw std::invalid_argument("zero start");return(end-start)/start;}}
