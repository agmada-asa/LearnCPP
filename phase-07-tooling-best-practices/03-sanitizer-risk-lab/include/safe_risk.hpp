#pragma once
#include <algorithm>
#include <stdexcept>
#include <vector>
namespace learncpp::sanitizer_lab{inline double worst_loss(const std::vector<double>&pnl){if(pnl.empty())throw std::invalid_argument("empty pnl");return *std::ranges::min_element(pnl);}}
