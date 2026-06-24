#include "graph.h"
#include <iostream>


using namespace std;

int main()
{
    graph g;
    char a;
    initGraph_103032400051(g);
    for (int i=0;i < 5;i++){
        cin>>a;
        addvertex_103032400051(g,createVertex_103032400051(a));
    }
    buildGraph_103032400051(g);
    cout << "Hello world!" << endl;
    return 0;
}
