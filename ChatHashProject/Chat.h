#pragma once
#include "HashTable.h"

class Chat {
private:
    HashTable users;

public:
    void registerUser();
    void loginUser();
};