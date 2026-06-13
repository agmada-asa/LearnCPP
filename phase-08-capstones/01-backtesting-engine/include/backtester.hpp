#pragma once
#include <algorithm>
#include <functional>
#include <vector>
namespace learncpp::backtester{
struct Bar{double close;};
struct Result{double final_equity,total_return,max_drawdown;int trades;std::vector<double>curve;};
using Strategy=std::function<bool(std::size_t,const std::vector<Bar>&)>;
inline Result run(const std::vector<Bar>&bars,double cash,double fee,const Strategy&signal){Result r{cash,0,0,0,{cash}};int shares=0;double peak=cash;for(std::size_t i=0;i<bars.size();++i){bool want=signal(i,bars);if(want&&!shares&&cash>bars[i].close+fee){shares=static_cast<int>((cash-fee)/bars[i].close);cash-=shares*bars[i].close+fee;++r.trades;}else if(!want&&shares){cash+=shares*bars[i].close-fee;shares=0;++r.trades;}double equity=cash+shares*bars[i].close;r.curve.push_back(equity);peak=std::max(peak,equity);r.max_drawdown=std::max(r.max_drawdown,(peak-equity)/peak);}r.final_equity=cash+(bars.empty()?0:shares*bars.back().close);r.total_return=(r.final_equity-r.curve.front())/r.curve.front();return r;}
}
