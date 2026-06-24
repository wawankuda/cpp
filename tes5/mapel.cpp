#include "header.h"
#include <iostream>

using namespace std;

mahasiswa create_pel(string a,string b){
    mahasiswa db;
    db.kodePel=a;
    db.namaPel=b;
    return db;
}

void cetak(mahasiswa a){
    cout<<"nama pelajaran"<<" "<<a.namaPel<<endl;
    cout<<"kode pelajaran"<<" "<<a.kodePel<<endl;
}
