#pragma once
#include <stdexcept>
namespace learncpp::debug_lab{
struct Position{int quantity{};double average_cost{};double realized{};};
inline void buy(Position&p,int q,double px){if(q<=0)throw std::invalid_argument("quantity");p.average_cost=(p.average_cost*p.quantity+px*q)/(p.quantity+q);p.quantity+=q;}
inline void sell(Position&p,int q,double px){if(q<=0||q>p.quantity)throw std::invalid_argument("quantity");p.realized+=(px-p.average_cost)*q;p.quantity-=q;if(!p.quantity)p.average_cost=0;}
}
