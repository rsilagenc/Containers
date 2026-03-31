// Given a list of integers, count how many times each number appears.  (map)
#include <iostream>
#include <map>
#include <vector>

void counter(std::vector<int> vec, std::map<int, int> &map)
{
    for (auto itr : vec)
    {
        if (map.find(itr) == map.end())
        {
            map[itr] = 1;
        }
        else
        {
            ++map[itr];
        }
    }
}

int main()
{
    std::vector<int> vec{5, 7, 6, 3, 6, 9, 5, 2, 4, 4, 3, 7, 8, 4};
    std::map<int, int> map{};
    counter(vec, map);
    for (auto i : map)
    {
        std::cout << i.first << " " << i.second << std::endl;
    }
    return 0;
}
