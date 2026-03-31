// Given a sentence, print all unique words in alphabetical order. (std::set<string>)
#include <iostream>
#include <set>
#include <string>

void sentenceParser(std::string sentence, std::set<std::string> &words)
{
    std::string token;
    std::string delimiter = " ";
    size_t pos = 0;
    while ((pos = sentence.find(delimiter)) != std::string::npos)
    {
        token = sentence.substr(0, pos);
        words.insert(token);
        sentence.erase(0, pos + delimiter.length());
    }
    words.insert(sentence);
}

int main()
{
    std::set<std::string> words;
    std::string sentence = "ata bak ali";
    sentenceParser(sentence, words);
    for (const std::string &s : words)
    {
        std::cout << s << std::endl;
    }
    return 0;
}
