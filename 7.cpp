/*
Simulate a browser history tracker:
- Use std::unordered_map<std::string, int>
- Each time a URL is visited, increment its count
- Print the top 5 most visited URLs
*/

#include <cstdlib>
#include <iostream>
#include <map>
#include <string>
#include <unordered_map>

void counter(std::unordered_map<std::string, int> &uMap, std::string &url, int &ctr)
{
    if (uMap.find(url) == uMap.end())
    {
        uMap[url] = ctr;
    }
    else
    {
        uMap[url] += ctr;
    }
}

void top5(std::unordered_map<std::string, int> &uMap)
{
    std::map<int, std::string> map{};
    for (auto &pair : uMap)
    {
        map[pair.second] = pair.first;
    }
    int count = 0;
    for (auto itr = map.rbegin(); itr != map.rend() && count < 5; ++itr, ++count)
    {
        std::cout << itr->first << " " << itr->second << std::endl;
    }
}

int main()
{
    int ctr = 5;
    std::string URL = "url";
    std::unordered_map<std::string, int> uMap{{"egecim", 1}};
    counter(uMap, URL, ctr);
    for (auto itr : uMap)
    {
        std::cout << itr.first << " " << itr.second << std::endl;
    }
    return 0;
}
