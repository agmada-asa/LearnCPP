#pragma once
#include <string>
#include <utility>
#include <vector>
namespace learncpp::pipeline{
struct Tick{std::string symbol;double price;};
using Batch=std::vector<Tick>;
inline Batch clean(Batch batch){std::erase_if(batch,[](auto&t){return t.symbol.empty()||t.price<=0;});return batch;}
class Sink{Batch data_;public:void accept(Batch batch){data_=std::move(batch);}const Batch& data()const{return data_;}};
}
