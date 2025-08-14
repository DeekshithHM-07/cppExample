#include "DM.h"
#include"DB.h"
DM::DM()
{
    cout<<"DM Class Constructor Called"<<endl;
}

DM::~DM()
{
    cout<<"DM Class Destructor Called"<<endl;
}

void DM::readValue()
{
    cout<<"Enter Distance in meters and centimeters"<<endl;
        cin>>m_meters>>m_centimetres;
}

void DM::add(DB db)
{
        cout<<"metres:"<<m_meters+(db.feet*0.3048)<<endl;
        cout<<"centimetres:"<<m_centimetres+(db.inches*2.54)<<endl;
}
