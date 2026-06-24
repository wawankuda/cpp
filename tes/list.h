#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED
#include<iostream>
using namespace std;

typedef int infotype;
typedef struct elmlist *address;

struct elmlist{
    infotype info;
    address next;
};

struct List{
    address first;
};

void createList_103032400051(List &l);

address allocate_103032400051(infotype x);

void insertFirst_103032400051(List &l,address p);

void PrintInfo_103032400051(List l);
#endif // LIST_H_INCLUDED
