#include "dll.h"
#include <iostream>

using namespace std;

int main()
{
    address a;
    int b;
    List l,c;

    createList_103032400051(l);
    cout<<"buat list"<<endl;
    buatList_103032400051(l);
    printInfo_103032400051(l);
    cout<<endl;
    cout<<"hapus elemen pertama"<<endl;
    deleteFirst_103032400051(l,a);
    printInfo_103032400051(l);
    cout<<endl;
    cout<<"hapus elemen terakhir"<<endl;
    deleteLast_103032400051(l,a);
    printInfo_103032400051(l);
    cout<<endl;
    cout<<"buat list"<<endl;
    createList_103032400051(c);
    buatList_103032400051(c);
    cout<<"daftar elemen dari belakang ke depan"<<endl;
    printInfoBackTofront_103032400051(c);
    cout<<endl;
    cout<<"elemen dari depan ke belakang"<<endl;

    printInfoFrontToBack_103032400051(c);




}
