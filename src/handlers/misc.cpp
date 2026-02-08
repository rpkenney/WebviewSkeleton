#include <iostream>
#include <nlohmann/json.hpp>

using json = nlohmann::json;


std::string basic_message(const std::string message) {
    try {
        json j = json::parse(message);
        std::string msgStr = j[0];
        return "\"thanks for saying " + msgStr + " | from: cpp\"";
    }
    catch (...){
        return "parse error occured";
    }
}