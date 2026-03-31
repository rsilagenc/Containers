/*
Simulate reading millions of IDs (you can generate them).
- Use std::unordered_set<long long>
- Detect if any ID appears twice
- Measure performance vs std::set
*/
#include <chrono>
#include <cstdlib>
#include <iostream>
#include <set>
#include <unordered_set>

void randNumGenerator(std::unordered_set<long long> &uSet)
{
    for (int idx = 0; idx < 1e6; idx++)
    {
        uSet.insert(rand());
    }
}

void randNumGenerator(std::set<long long> &set)
{
    for (int idx = 0; idx < 1e6; idx++)
    {
        set.insert(rand());
    }
}

int main()
{
    std::unordered_set<long long> uSet{};
    std::set<long long> set{};

    auto startTime = std::chrono::high_resolution_clock::now();
    randNumGenerator(uSet);
    auto duration = (std::chrono::high_resolution_clock::now() - startTime).count();
    std::cout << "uset size: " << uSet.size() << " " << duration << " ns" << std::endl;

    startTime = std::chrono::high_resolution_clock::now();
    randNumGenerator(set);
    duration = (std::chrono::high_resolution_clock::now() - startTime).count();
    std::cout << "set size: " << set.size() << " " << duration << " ns" << std::endl;
    return 0;
}
