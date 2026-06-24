#include "graph_prk.h"
#include <iostream>

using namespace std;

int main()
{
    graph g;
    adrvertex v;
    cout<<"b";
    initGraph_103032400051(g);
     cout<<"c";
    buildGraph_103032400051(g);
     cout<<"d";

    v=searchVertex_103032400051(g,'A');
    addEgde_103032400051(v,createEdge_103032400051('C',12));
    addEgde_103032400051(v, createEdge_103032400051('D', 60));
    cout<<"c";

    v=searchVertex_103032400051(g,'B');
    addEgde_103032400051(v, createEdge_103032400051('A', 10));
    cout<<"d";

    v=searchVertex_103032400051(g,'C');
    addEgde_103032400051(v, createEdge_103032400051('B', 20));
    addEgde_103032400051(v, createEdge_103032400051('D', 32));

    v=searchVertex_103032400051(g,'E');
    addEgde_103032400051(v, createEdge_103032400051('A', 7));

    v=g.firstVertex;

    while(v !=nullptr){
        cout<<"Vertex ID : "<< v->id<<endl;
        cout<<"out-degree : "<< outDegree_103032400051(g, v->id)<<endl;
        cout<<"in-degree :" << inDegree_103032400051(g, v->id)<<endl;
        cout<<"degree : "<<degree_103032400051(g, v->id)<<endl;
        cout<<endl;
        v = v->next;

    }

    cout<<"done";
    return 0;
}
