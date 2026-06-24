#ifndef HEAD_H_INCLUDED
#define HEAD_H_INCLUDED
#include <iostream>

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

void buatFist_103032400051(List &l);
address buatList_103032400051(infotype x);
void searchElement_103032400051(List &l,infotype x);
void selectionSort_103032400051(List &l);
void insertSortes_103032400051(List &l,address p);
void insertLast_103032400051(List &l,address p);
void print_103032400051(List l);
#endif // HEAD_H_INCLUDED
