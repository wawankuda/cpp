#include"queue.h"
#include <iostream>

using namespace std;

void createqueue_103032400051(Queue &q){
    q.head=nullptr;
    q.tail=nullptr;
}

bool isEmpty_103032400051(Queue q){
    return (q.head==nullptr && q.tail==nullptr);
}

address allocate_103032400051(string nama,int usia,string pekerjaan,int nomorAntrean){
    address p= new elmqueue;
    infotype x;
    x.nama=nama;
    x.usia=usia;
    x.pekerjaan=pekerjaan;
    x.prioritas=(usia>=60 || pekerjaan=="tenaga_kesehatan");
    x.nomorAntrean=nomorAntrean;
    p->info=x;
    p->next=nullptr;

    return p;
}

address front_103032400051(Queue q){
    return q.head;
}

address back_103032400051(Queue q){
    return q.tail;
}

void enqueue_103032400051(Queue &q,address p){
    address temp;
    bool inputPasienBukanPrioritas;
    bool semuaPasienPrioritas;
    bool tidakAdapasienPrioritas;

    if (!isEmpty_103032400051(q)){
        inputPasienBukanPrioritas=!p->info.prioritas;
        semuaPasienPrioritas=q.tail->info.prioritas;
        tidakAdapasienPrioritas=!q.head->info.prioritas;
    }
    if (isEmpty_103032400051(q)){
        q.head=p;
        q.tail=p;
    }else if (inputPasienBukanPrioritas || semuaPasienPrioritas){
        q.tail->next=p;
        q.tail=p;
    }else if (tidakAdapasienPrioritas){
        p->next=q.head;
        q.head=p;
    }else{
        temp=q.head;
        while (temp->next != nullptr && temp->next->info.prioritas){
            temp=temp->next;
        }
        p->next=temp->next;
        temp->next=p;
    }
}

void dequeue_103032400051(Queue &q,address &p){
    if (!isEmpty_103032400051(q)){
        p=q.head;
        q.head=p->next;
        if (q.head==nullptr){
            q.tail=nullptr;
        }
    }else{
        p=nullptr;
    }
}

int size_103032400051(Queue q){
    int Count=0;
    address p=q.head;

    while(p != nullptr){
        Count+=1;
        p=p->next;
    }
    return Count;
}

void printPatient_103032400051(address p){
    cout<<"nama: "<<p->info.nama;
    cout<<endl;
    cout<<"usia: "<<p->info.usia;
    cout<<endl;
    cout<<"pekerjaan: "<<p->info.pekerjaan;
    cout<<endl;
    cout<<"prioritas: "<<p->info.prioritas;
    cout<<endl;
    cout<<"nomer antrian: "<<p->info.nomorAntrean;
}

void servequeue_103032400051(Queue &q){
    address b;
    int i=0;
    while(i<5 &&!isEmpty_103032400051(q)){
        dequeue_103032400051(q,b);
        printPatient_103032400051(b);
        cout<<endl;
        cout<<"vaksinasi berhasil "<<endl<<endl;
        i++;
    }
}


void reassignQueue_103032400051(Queue &q){
    address p=q.head;
    while(p != nullptr){
        if(p->info.prioritas==false){
            p->info.prioritas=true;
            }
            p=p->next;
        }
}

void emergencyHandle_103032400051(Queue &q,int nomorAntrean){
    address a=q.head;
    address prec=nullptr;

    while(a != nullptr && a->info.nomorAntrean != nomorAntrean){
        prec=a;
        a=a->next;
    }
    if (a!=nullptr){
        a->info.prioritas=true;

        if (a!=q.head){
        prec->next=a->next;
            if(a == q.tail){
                q.tail = prec;
            }
            a->next=q.head;
            q.head=a;
        }
    }
}



