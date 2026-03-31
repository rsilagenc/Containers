/*
Create a dictionary using std::map<std::string, std::string> where:
- Key = word
- Value = definition
//{friend, "someone who is your company"}
Then allow the user to:
- Add new words
- Search for a word
- List all words alphabetically
*/
#include <iostream>
#include <map>
#include <string>

void add(std::pair<std::string, std::string> &newWord, std::map<std::string, std::string> &map)
{
    map.insert(newWord);
}

void search(std::string &word, std::map<std::string, std::string> &map)
{
    auto it = map.find(word);
    if (it != map.end())
    {
        std::cout << "found= " << it->first << std::endl;
    }
}

void list(std::map<std::string, std::string> &map)
{
    for (auto [key, value] : map)
    {
        std::cout << key << " " << value;
    }
}

int main()
{
    std::string word = "friend: ";
    std::map<std::string, std::string> map = {{"a", "b "}};
    std::pair<std::string, std::string> newWord = {"friend: ", "one attached to another by affection or esteem"};
    add(newWord, map);
    search(word, map);
    list(map);
    return 0;
}
