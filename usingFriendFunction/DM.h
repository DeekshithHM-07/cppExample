#ifndef DM_H
#define DM_H

#include <iostream>
using namespace std;
class DB;
class DM
{
public:
    DM();
    ~DM();

    void readValue();
    void add(DB);
private:
    int m_meters;
    int m_centimetres;
};

#endif // DM_H
