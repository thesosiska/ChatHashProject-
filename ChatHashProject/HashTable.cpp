#include "HashTable.h"

HashTable::HashTable(int size) {
    this->size = size;
    table.resize(size);
}

int HashTable::hashFunc(const std::string& key) {
    const double A = 0.6180339887;
    unsigned int hash = 0;

    for (char c : key)
        hash = hash * 31 + c;

    double frac = (hash * A) - int(hash * A);
    return int(size * frac);
}

int HashTable::probe(int hash, int i) {
    return (hash + i * i) % size;
}

bool HashTable::insert(const std::string& login, const std::string& hash) {
    int h = hashFunc(login);

    for (int i = 0; i < size; i++) {
        int idx = probe(h, i);

        if (!table[idx].occupied || table[idx].deleted) {
            table[idx].login = login;
            table[idx].passwordHash = hash;
            table[idx].occupied = true;
            table[idx].deleted = false;
            return true;
        }
    }
    return false;
}

bool HashTable::find(const std::string& login, std::string& hash) {
    int h = hashFunc(login);

    for (int i = 0; i < size; i++) {
        int idx = probe(h, i);

        if (!table[idx].occupied && !table[idx].deleted)
            return false;

        if (table[idx].occupied && table[idx].login == login) {
            hash = table[idx].passwordHash;
            return true;
        }
    }
    return false;
}

bool HashTable::remove(const std::string& login) {
    int h = hashFunc(login);

    for (int i = 0; i < size; i++) {
        int idx = probe(h, i);

        if (!table[idx].occupied && !table[idx].deleted)
            return false;

        if (table[idx].occupied && table[idx].login == login) {
            table[idx].deleted = true;
            return true;
        }
    }
    return false;
}