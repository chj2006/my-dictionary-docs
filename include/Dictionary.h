#ifndef DICTIONARY_H
#define DICTIONARY_H
#include <string>
#include <unordered_map>
class Dictionary {
private:
    std::unordered_map<std::string, std::string> data;
public:
    void add(const std::string& key, const std::string& value);
    std::string get(const std::string& key);
    bool contains(const std::string& key);
    void remove(const std::string& key);
};
#endif
