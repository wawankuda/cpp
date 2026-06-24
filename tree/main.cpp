#include "tree.h"
#include <iostream>

using namespace std;

int main()
{
    adrnode p;
    infotype a;

    createTree_103032400051(p);
    for (int i=0;i < 7;i++){
        cout<<"masukkan node:";
        cin>>a;
        insertnode_103032400051(p,createnode_103032400051(a));
        cout<<endl;
    }
    cout<<endl;
    cout<<"Masukkan nilai dari node yang ingin dicari: ";
    cin>>a;
    cout<<endl;
    adrnode b=searchnode_103032400051(p,a);
    if(b!= nullptr){
        cout<<"Node dengan nilai"<<a<<" "<<"ditemukan!";
    }else{
        cout << "Node dengan nilai " << a << " TIDAK ditemukan." << endl;
    }
    cout<<endl;
    cout<<"Print BST (inorder traversal):";
    displaytree_103032400051(p);
    cout<<endl;
    cout<<"jumlah node:"<<countnode_103032400051(p);
    cout<<endl;
    cout<<"Nilai terkecil: "<<getminvalue_103032400051(p);
    cout<<endl;
    cout<<"Nilai terbesar:"<<getmaxvalue_103032400051(p);



    return 0;
}
