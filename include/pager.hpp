#ifndef PAGER_HPP
#define PAGER_HPP
#include <string>

void call_pager(std::string& input);
struct page{
    int page_number;
    int entity_count;
    std::string sentence;
};
#endif