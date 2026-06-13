#pragma once
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>
namespace learncpp::csv{
struct Bar{std::string date;double open,high,low,close;long volume;};
inline std::vector<std::string> split(const std::string&s){std::stringstream in(s);std::vector<std::string>v;for(std::string x;std::getline(in,x,',');)v.push_back(x);return v;}
inline std::vector<Bar> load(std::istream&in){std::string line;if(!std::getline(in,line)||line!="date,open,high,low,close,volume")throw std::runtime_error("invalid CSV header");std::vector<Bar>out;while(std::getline(in,line)){auto c=split(line);if(c.size()!=6)throw std::runtime_error("invalid CSV row");try{out.push_back({c[0],std::stod(c[1]),std::stod(c[2]),std::stod(c[3]),std::stod(c[4]),std::stol(c[5])});}catch(const std::exception&){throw std::runtime_error("invalid numeric value");}}return out;}
}
