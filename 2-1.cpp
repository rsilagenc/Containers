// Given a list of integers, count how many times each number appears.  (unordered map)
#include <iostream>
#include <unordered_map>
#include <vector>

void counter(std::vector<int> &vec, std::unordered_map<int, int> &uMap)
{
    for (auto itr : vec)
    {
        if (uMap.find(itr) == uMap.end())
        {
            uMap[itr] = 1;
        }
        else
        {
            ++uMap[itr];
        }
    }
}

int main()
{
    std::vector<int> vec = {5, 7, 6, 3, 6, 9, 5, 2, 4, 4, 3, 7, 8, 4};
    std::unordered_map<int, int> uMap = {};
    counter(vec, uMap);
    for (auto itr : uMap)
    {
        std::cout << itr.first << " " << itr.second << std::endl;
    }
    return 0;
}
