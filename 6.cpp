/*
Implement a leaderboard where:
- Player name → score (std::map<std::string, int>)
- Support operations:
  - Add/update score
  - Remove player
  - Print top N players (sorted by score descending)

*Hint:*
You may need a second container (like std::multimap<int, std::string>) to sort by score.
*/
#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>

void updateScore(std::string &name, int &score, std::map<std::string, int> &map)
{
    if (map.find(name) == map.end())
    {
        map[name] = 0;
    }
    else
    {
        map[name] = score;
    }
}

void removePlayer(std::map<std::string, int> &map, std::string &name)
{
    for (auto itr = map.begin(); itr != map.end();)
    {
        if (itr->first == name)
        {
            itr = map.erase(itr);
        }
        else
        {
            ++itr;
        }
    }
}

void topPlayers(std::map<std::string, int> &map)
{
    std::map<int, std::string> reverseMap{};
    for (const auto &pair : map)
    {
        reverseMap[pair.second] = pair.first;
    }
    for (const auto &pair : reverseMap)
    {
        std::cout << pair.first << ": " << pair.second << std::endl;
    }
}

int main()
{
    int score = 25;
    std::string playerName = "sila";
    std::map<std::string, int> map{{"ege", 75}, {"max", 55}, {"earl", 60}};
    updateScore(playerName, score, map);
    for (auto itr : map)
    {
        std::cout << itr.first << " " << itr.second << std::endl;
    }
    removePlayer(map, playerName);
    for (auto itr : map)
    {
        std::cout << itr.first << " " << itr.second << std::endl;
    }
    topPlayers(map);
    return 0;
}
