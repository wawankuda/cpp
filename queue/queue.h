#ifndef QUEUE_H_INCLUDED
#define QUEUE_H_INCLUDED
#include<iostream>

using namespace std;
typedef struct elmqueue *address;
struct infotype{
    string nama,pekerjaan;
    int usia,nomorAntrean;
    bool prioritas;
};

struct Queue{
    address head;
    address tail;
};

struct elmqueue{
    infotype info;
    address next;
};

void createqueue_103032400051(Queue &q);
bool isEmpty_103032400051(Queue q);
address allocate_103032400051(string nama,int usia,string pekerjaan,int nomorAntean);
address front_103032400051(Queue q);
address back_103032400051(Queue q);
void enqueue_103032400051(Queue &q,address p);
void dequeue_103032400051(Queue &q,address &p);
void printPatient_103032400051(address p);
void reassignQueue_103032400051(Queue &q);
void emergencyHandle_103032400051(Queue &q,int nomorAntrean);
int size_103032400051(Queue q);
void servequeue_103032400051(Queue &q);


#endif // QUEUE_H_INCLUDED
