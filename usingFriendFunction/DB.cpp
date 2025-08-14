#include "DB.h"
#include "DM.h"

DB::DB()
{
    cout<<"DB Class Constructor Called"<<endl;

}

DB::~DB()
{
    cout<<"DB Class Destructor Called"<<endl;

}

void DB::readValue()
{
    cout<<"Enter Distance in feets and inches"<<endl;
    cin>>feet>>inches;
}
