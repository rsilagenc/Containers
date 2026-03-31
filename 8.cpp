/*
Given a string, find all unique substrings of length k.
- Use std::unordered_set<std::string>
- Good for understanding hashing of strings
*/
#include <cstdlib>
#include <iostream>
#include <string>
#include <unordered_set>

void stringParser(std::string string, int length, std::unordered_set<std::string> &uSet)
{
    std::string token;
    for (size_t pos = 0; pos < string.length() - length + 1; pos++)
    {
        token = string.substr(pos, length);
        uSet.insert(token);
    }
}

int main()
{
    int length_k = 3;
    std::string string = "abcdef";
    std::unordered_set<std::string> uSet{};
    stringParser(string, length_k, uSet);
    for (const std::string &s : uSet)
    {
        std::cout << s << std::endl;
    }
    return 0;
}
