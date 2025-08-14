#include <iostream>

#include "DB.h"
#include "DM.h"

using namespace std;

int main()
{
    DM dm;
    DB db;
    dm.readValue();
    db.readValue();
    dm.add(db);
}
