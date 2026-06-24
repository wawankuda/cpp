#include "head.h"
#include <iostream>

using namespace std;

void buatFist_103032400051(List &l){
    l.first=nullptr;
}

address buatList_103032400051(infotype x){
    address a =new elmlist;
    a->info=x;
    a->next=nullptr;
    return a;
}

void searchElement_103032400051(List &l,infotype x){
    address current;
    int position;

    current=l.first;
    position=1;

    while (current != nullptr && current->info != x){
        current=current->next;
        position++;
    }
    if (current != nullptr){
        cout<<"posisi dari elemen:"<<" "<<position;
    }else{
        cout<<"elemen tersebut tidak ada";
    }
}

void selectionSort_103032400051(List &l){
    address p,Min,temp;
    infotype x;

    p=l.first;

    while(p != nullptr){
        Min=p;
        temp=p;
        while (temp != nullptr){
            if (temp->info < Min->info){
                Min=temp;
            }
            temp=temp->next;
        }
        infotype x=p->info;
        p->info=Min->info;
        Min->info=x;

        p=p->next;
    }

}
void insertSortes_103032400051(List &l,address p){
    address q,prev;
    bool found;

    q=l.first;
    found=false;

    while (q != nullptr && found == false){
        if (q->info < p->info ){
            prev=q;
            q=q->next;
        }else{
            found=true;
        }
    }
    if (prev != nullptr){
        prev->next=p;
        p->next=q;
    }else{
        p->next=l.first;
        l.first=p;
    }
}

void insertLast_103032400051(List &l,address p){
    address current;
    if (l.first == nullptr){
        l.first=p;
    }else{
        current = l.first;
        while(current->next != nullptr){
            current = current->next;
        }
        current->next=p;
    }
}

void print_103032400051(List l){
    address a=l.first;
    while (a != nullptr){
        cout<<a->info<<",";
        a=a->next;
    }
}
