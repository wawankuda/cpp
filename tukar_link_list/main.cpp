#include "head.h"
#include <iostream>

using namespace std;

int main()
{
    address a,b,c,d,e,f;
    List l;
    infotype z;

    buatFist_103032400051(l);
    cout<<"masukkan info:";
    cin>>z;
    a=buatList_103032400051(z);
    insertLast_103032400051(l,a);
    cout<<"masukkan info:";
    cin>>z;
    b=buatList_103032400051(z);
    insertLast_103032400051(l,b);
    cout<<"masukkan info:";
    cin>>z;
    c=buatList_103032400051(z);
    insertLast_103032400051(l,c);
    cout<<"masukkan info:";
    cin>>z;
    d=buatList_103032400051(z);
    insertLast_103032400051(l,d);
    cout<<"masukkan info:";
    cin>>z;
    e=buatList_103032400051(z);
    insertLast_103032400051(l,e);

    cout<<"masukkan elemen yang ingin dicari:"<<" ";
    cin>>z;
    searchElement_103032400051(l,z);
    selectionSort_103032400051(l);
    cout<<endl;
    cout<<"elemen sekarang"<<endl;
    print_103032400051(l);
    cout<<endl;
    cout<<"masukkan elemen sisip";
    cin>>z;
    f=buatList_103032400051(z);
    insertSortes_103032400051(l,f);
    print_103032400051(l);


}
