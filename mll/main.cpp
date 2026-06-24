#include "mll.h"
#include <iostream>

using namespace std;

int main()
{
    string nama,nim,kode;
    adrMahasiswa p;
    adrMatakuliah q;
    listMahasiswa l;
    createListmahasiswa_103032400051(l);
    cout<<"[ input mahasiswa ]"<<endl;
    for(int i=0;i<3;i++){
        cout<<"input nama mahasiswa:";
        cin>>nama;
        cout<<"input nim mahasiswa:";
        cin>>nim;
        addMahasiswa_103032400051(l,createElemenMahasiswa_103032400051(nama,nim));
        cout<<endl;
    }
    cout<<endl;
    cout<<"[ input mata kuliah ]"<<endl;
    for (int i=0;i < 4;i++){
        cout<<"Masukkan nama mata kuliah: ";
        cin>>nama;
        cout<<"Masukkan kode mata kuliah: ";
        cin>>kode;
        cout<<"Masukkan nim mahasiswa yang ingin di inputkan: ";
        cin>>nim;
        adrMahasiswa b=searchMahasiswa_103032400051(l,nim);
        addMatakuliah_103032400051(b,createElemenMatakuliah_103032400051(nama,kode));
        cout<<endl;
    }
    cout<<endl;
    cout<<"[ tampilan list ]"<<endl;
    displayList_103032400051(l);


}
