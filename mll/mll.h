#ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED
#include <iostream>

using namespace std;

typedef struct elemenMahasiswa *adrMahasiswa;
typedef struct elemenMatakuliah *adrMatakuliah;

struct mahasiswa{
    string nama;
    string nim;
};

struct matakuliah{
    string nama;
    string kode;
};

struct elemenMahasiswa{
    mahasiswa info;
    adrMahasiswa next;
    adrMahasiswa prev;
    adrMatakuliah firstMk;
};

struct elemenMatakuliah{
    matakuliah info;
    adrMatakuliah next;
    adrMatakuliah prev;
};

struct listMahasiswa{
    adrMahasiswa first;
    adrMahasiswa last;
};

void createListmahasiswa_103032400051(listMahasiswa &l);

bool isEmptyMahasiswa_103032400051(listMahasiswa l);

bool isEmptyMatakuliah_103032400051(adrMahasiswa p);

adrMahasiswa createElemenMahasiswa_103032400051(string nama,string nim);

adrMatakuliah createElemenMatakuliah_103032400051(string nama,string kode);

void addMatakuliah_103032400051(adrMahasiswa &p,adrMatakuliah q);

void addMahasiswa_103032400051(listMahasiswa &l,adrMahasiswa p);

adrMahasiswa searchMahasiswa_103032400051(listMahasiswa l,string nim);

void displayList_103032400051(listMahasiswa l);
#endif // MLL_H_INCLUDED
