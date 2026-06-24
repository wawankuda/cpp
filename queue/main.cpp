#include"queue.h"
#include <iostream>

using namespace std;

int main()
{
    Queue q;
    string nama,pekerjaan;
    int usia,nomerAntrean,i;
    cout<<"masukkan banyak pasien yang ingin di input: ";
    cin>>i;
    createqueue_103032400051(q);
    for (int a=0;a<i;a++){
        cout<<"pasien ke-"<<a+1<<endl;
        cout<<"nama: ";
        cin>>nama;
        cout<<"usia :";
        cin>>usia;
        cout<<"pekerjaan: ";
        cin>>pekerjaan;
        cout<<"nomor antrean: ";
        cin>>nomerAntrean;
        cout<<endl;
        enqueue_103032400051(q,allocate_103032400051(nama,usia,pekerjaan,nomerAntrean));
    }
    cout<<"banyak pasien dalam antrean:"<<size_103032400051(q)<<endl;
    servequeue_103032400051(q);
    cout<<"masukkan nomor antrean yang ingin di prioritaskan: ";
    cin>>i;
    cout<<endl;
    emergencyHandle_103032400051(q,i);
    servequeue_103032400051(q);
    cout<<"data prioritas pasien telah di update"<<endl;
    reassignQueue_103032400051(q);
    servequeue_103032400051(q);
    return 0;
}
