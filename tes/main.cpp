#include <iostream>
#include "list.h"
using namespace std;

int main()
{
    List p1,p2;
    infotype r1,r2;
    address q1,q2;
    createList_103032400051(p1);
    cout<<"masukkan input data ke 1:"<<" ";
    cin>>r1;
    q1=allocate_103032400051(r1);
    insertFirst_103032400051(p1,q1);
    PrintInfo_103032400051(p1);
    cout<<endl;
    createList_103032400051(p2);
    cout<<"masukkan input data ke 2:"<<" ";
    cin>>r2;
    q2=allocate_103032400051(r2);
    insertFirst_103032400051(p2,q2);
    PrintInfo_103032400051(p2);

    return 0;
}
