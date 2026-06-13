#pragma once
#include <algorithm>
#include <cstdint>
#include <deque>
#include <map>
#include <vector>

namespace learncpp::lob {
using OrderId=std::uint64_t;
enum class Side{buy,sell};
struct Order{OrderId id;Side side;double price;int quantity;};
struct Fill{OrderId resting;OrderId incoming;double price;int quantity;};
class OrderBook{
    using Level=std::deque<Order>;
    std::map<double,Level,std::greater<>> bids_;
    std::map<double,Level> asks_;
public:
    std::vector<Fill> add(Order order){
        std::vector<Fill> fills;
        auto match=[&](auto& levels){
            while(order.quantity>0&&!levels.empty()){
                auto level=levels.begin();
                const bool crosses=order.side==Side::buy?order.price>=level->first:order.price<=level->first;
                if(!crosses)break;
                auto& resting=level->second.front();
                const int qty=std::min(order.quantity,resting.quantity);
                fills.push_back({resting.id,order.id,resting.price,qty});
                order.quantity-=qty;resting.quantity-=qty;
                if(resting.quantity==0)level->second.pop_front();
                if(level->second.empty())levels.erase(level);
            }
        };
        if(order.side==Side::buy)match(asks_);else match(bids_);
        if(order.quantity>0)(order.side==Side::buy?bids_[order.price]:asks_[order.price]).push_back(order);
        return fills;
    }
    bool cancel(OrderId id){
        auto remove=[&](auto& levels){for(auto level=levels.begin();level!=levels.end();++level){auto& q=level->second;auto it=std::find_if(q.begin(),q.end(),[&](auto&o){return o.id==id;});if(it!=q.end()){q.erase(it);if(q.empty())levels.erase(level);return true;}}return false;};
        return remove(bids_)||remove(asks_);
    }
    std::size_t orders()const{std::size_t n=0;for(auto&[p,q]:bids_)n+=q.size();for(auto&[p,q]:asks_)n+=q.size();return n;}
};
}
