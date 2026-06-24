#ifndef DLL_H_INCLUDED
#define DLL_H_INCLUDED
#include <iostream>

using namespace std;

typedef int infotype;
typedef struct elmlist *address;

struct elmlist{
    infotype info;
    address next;
    address prev;
};

struct List{
    address first;
    address last;
};

void createList_103032400051(List &l);
bool isEmpty_103032400051(List l);
address allocate_103032400051(infotype x);
void printInfo_103032400051(List l);
void insertFirst_103032400051(List &l,address p);
void insertLast_103032400051(List &l,address p);
void deleteFirst_103032400051(List &l,address &p);
void deleteLast_103032400051(List &l,address &p);
void printInfoFrontToBack_103032400051(List l);
void printInfoBackTofront_103032400051(List l);
void buatList_103032400051(List &l);
#endif // DLL_H_INCLUDED
