#include "dll.h"
#include <iostream>

using namespace std;

void deleteFirst_103032400051(List &l,address &p){
    if (isEmpty_103032400051(l)){
        p->next=nullptr;
        p->prev=nullptr;
    }else if(l.first == l.last){
        p=l.first;
        l.first=nullptr;
        l.last=nullptr;
    }else{
        p=l.first;
        l.first=p->next;
        l.first->prev=nullptr;
        p->prev=nullptr;
        p->next=nullptr;
    }
}

void deleteLast_103032400051(List &l,address &p){
     if (isEmpty_103032400051(l)){
        p->next=nullptr;
        p->prev=nullptr;
    }else if(l.first == l.last){
        p=l.first;
        l.first=nullptr;
        l.last=nullptr;
    }else{
        p=l.last;
        l.last=p->prev;
        l.last->next=nullptr;
        p->next=nullptr;
        p->prev=nullptr;
    }
}

void buatList_103032400051(List &l){
    int a,b;
    cout<<"masukkan jumlah list:";
    cin>>a;
    for (int i=0;i < a;i++){
        cout<<"masukkan nilai lis:";
        cin>>b;
        address p=allocate_103032400051(b);
        insertLast_103032400051(l,p);
    }
}

bool isEmpty_103032400051(List l){
    if (l.first == nullptr){
        return true;
    }else{
        return false;
    }
}

address allocate_103032400051(infotype x){
    address y = new elmlist;
    y->info=x;
    y->next=nullptr;
    y->prev=nullptr;
    return y;
}

void insertFirst_103032400051(List &l,address p){
    if (l.first ==nullptr){
        l.first=p;
        l.last=p;
    }else{
        p->next=l.first;
        p->prev=nullptr;
        l.first->prev=p;
        l.first=p;
    }
}

void insertLast_103032400051(List &l,address p){
     if (l.first ==nullptr){
        l.first=p;
        l.last=p;
    }else{
        p->prev=l.last;
        p->next=nullptr;
        l.last->next=p;
        l.last=p;
}
}

void createList_103032400051(List &l){
    l.first=nullptr;
    l.last=nullptr;
}

void printInfo_103032400051(List l){
    printInfoFrontToBack_103032400051(l);
}

void printInfoBackTofront_103032400051(List l){
    address a=l.last;
    while (a != nullptr){
        cout<<a->info<<",";
        a=a->prev;
    }
}
void printInfoFrontToBack_103032400051(List l){
    address a=l.first;
    while(a != nullptr){
        cout<<a->info<<",";
        a=a->next;
    }
}
