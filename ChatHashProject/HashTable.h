#pragma once
#include <string>
#include <vector>

class HashTable {
private:
    struct Entry {
        std::string login;
        std::string passwordHash;
        bool occupied = false;
        bool deleted = false;
    };

    std::vector<Entry> table;
    int size;

    int hashFunc(const std::string& key);
    int probe(int hash, int i);

public:
    HashTable(int size = 101);

    bool insert(const std::string& login, const std::string& hash);
    bool find(const std::string& login, std::string& hash);
    bool remove(const std::string& login);
};