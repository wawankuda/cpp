#include "mll.h"
#include <iostream>

using namespace std;

void createListmahasiswa_103032400051(listMahasiswa &l){
    l.first=nullptr;
    l.last=nullptr;
}

bool isEmptyMahasiswa_103032400051(listMahasiswa l){
    return (l.first==nullptr && l.last==nullptr);
}

bool isEmptyMatakuliah_103032400051(adrMahasiswa p){
    return (p->firstMk==nullptr);
}

adrMahasiswa createElemenMahasiswa_103032400051(string nama,string nim){
    adrMahasiswa p=new elemenMahasiswa;
    p->info.nama=nama;
    p->info.nim=nim;
    p->firstMk=nullptr;
    p->next=nullptr;
    p->prev=nullptr;
    return p;
}

adrMatakuliah createElemenMatakuliah_103032400051(string nama,string kode){
    adrMatakuliah p=new elemenMatakuliah;
    p->info.nama=nama;
    p->info.kode=kode;
    p->next=nullptr;
    p->prev=nullptr;
    return p;
}

void addMahasiswa_103032400051(listMahasiswa &l,adrMahasiswa p){
    if (l.first==nullptr &&l.last==nullptr){
        l.first=p;
        l.last=p;
    }else{
        p->prev=l.last;
        l.last->next=p;
        l.last=p;
    }
}

void addMatakuliah_103032400051(adrMahasiswa &p,adrMatakuliah q){
    if (p->firstMk==nullptr){
        p->firstMk=q;
    }else{
        adrMatakuliah k=p->firstMk;
        while(k->next !=nullptr){
            k=k->next;
        }
        k->next=q;
        q->prev=k;
    }
}

adrMahasiswa searchMahasiswa_103032400051(listMahasiswa l,string nim){
    adrMahasiswa p=l.first;
    while(p !=nullptr){
        if(p->info.nim==nim){
            return p;
        }
        p=p->next;
    }
    return nullptr;
}

void displayList_103032400051(listMahasiswa l){
    adrMahasiswa p=l.first;
    while(p !=nullptr){
        cout<<"mahasiswa:"<<p->info.nama<<" ("<<p->info.nim<<" )"<<endl;
        if(p->firstMk==nullptr){
            cout<<"mata kuliah: tidak ada";
        }else{
            adrMatakuliah q=p->firstMk;
            cout<<"mata kuliah:";
            while(q !=nullptr){
                cout<<q->info.nama<<",";
                q=q->next;
            }
        }
        cout<<endl;
        p=p->next;
    }
}
