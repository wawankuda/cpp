#include <iostream>
#include "stack.h"

using namespace std;

int main()
{
    infotype a;
    Stack s;
    bool b;
    int c;

    createStack_103032400051(s);
    b=isEmpty_103032400051(s);
    if (b){
        while(s.top != maxstack){
            cout<<"input angka ke-"<<s.top + 1<<":";
            cin>>a;
            push_103032400051(s,a);
            cout<<endl;
        }
        cout<<"stack sudah penuh!";
        cout<<endl<<endl;

        c=sumStack_103032400051(s);
        cout<<"hasil penjumlahan elemen dalam stack:"<<c;

    }else{
        cout<<"stack sudah berisi";
    }

    return 0;
}
