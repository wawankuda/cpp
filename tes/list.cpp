#include<iostream>
#include "list.h"
using namespace std;
void createList_103032400051(List &l){
    l.first=nullptr;
}
address allocate_103032400051(infotype x){
    address p=new elmlist;

    p->info=x;
    p->next=nullptr;
    return p;
}
void insertFirst_103032400051(List &l,address p){
    p->next=l.first;
    l.first=p;
}
void PrintInfo_103032400051(List l){
    address p=l.first;
    while(p){
        cout<<p->info<<", ";
        p=p->next;
    }
    cout<<endl;
}

