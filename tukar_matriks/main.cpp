#include <iostream>
#include "head.h"

using namespace std;

int main()
{
    matriks ac;
    int a, b;
    tampil(ac);
    cout<<endl;
    tukar(ac);
    cout<<endl;
    cin>>a>>b;
    tukar_pointer(&a,&b);

    return 0;
}
