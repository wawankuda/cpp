#include <iostream>
#include "head.h"

using namespace std;

void tampil(matriks &a){
        int i,y;
        for (i=0;i < nmax;i++){
            for (y=0;y < nmax;y++){
                cin>>a.ar[i][y];
            }
        }

        for (i=0;i < nmax;i++){
            for (y=0;y < nmax;y++){
                cout<<a.ar[i][y]<<" ";
            }
            cout<<endl;
    }
}

void tukar(matriks &ab){
    int a,b,i,y;
    matriks temp;
    for(a=0;a<nmax;a++){
        for (b+=a;b < nmax;b++){
            temp.ar[a][b]=ab.ar[a][b];
            ab.ar[a][b]=ab.ar[b][a];
            ab.ar[b][a]=temp.ar[a][b];
        }
    }
    for (i=0;i < nmax;i++){
            for (y=0;y < nmax;y++){
                cout<<ab.ar[i][y]<<" ";
            }
            cout<<endl;
    }
}

void tukar_pointer(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
    cout<<*a<< " "<<*b;
}

