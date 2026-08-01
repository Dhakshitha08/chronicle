#include "pager.hpp"
#include <iostream>
#include <string>
#include <fstream>
#include <filesystem>
void call_pager(std::string& input){
    std::string filename="ironhold.world";
    if(!std::filesystem::exists(filename)){
        std::ofstream file(filename, std::ios::out|std::ios::binary);
        return;
    }
    std::ofstream file(filename, std::ios::out | std::ios::app | std::ios::binary);
    file.write(input.data(), input.size());
    file.put('\n');
    
    file.close();
}