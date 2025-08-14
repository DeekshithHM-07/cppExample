#include <iostream>

using namespace std;

#include "DM.h"

#ifndef DB_H
#define DB_H

class DB
{
public:
    DB();
    ~DB();
    void readValue();
    friend void DM::add(DB);
private:
    int feet;
    int inches;
};

#endif // DB_H
