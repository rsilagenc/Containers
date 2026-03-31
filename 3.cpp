// Given a vector of integers, find the first element that repeats. (unordered set)
#include <iostream>
#include <unordered_set>
#include <vector>

void repeated(std::vector<int> &vec, std::unordered_set<int> &uSet)
{
    for (auto itr : vec)
    {
        if (uSet.find(itr) == uSet.end())
        {
            uSet.insert(itr);
        }
        else
        {
            std::cout << itr << std::endl;
            return;
        }
    }
}

int main()
{
    std::vector<int> vec = {5, 7, 6, 3, 6, 9, 5, 2, 4, 4, 3, 7, 8, 4};
    std::unordered_set<int> uSet{};
    repeated(vec, uSet);
    for (auto itr : uSet)
    {
        std::cout << itr << " ";
    }
    return 0;
}
