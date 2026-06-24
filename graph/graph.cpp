#include "graph.h"
#include <iostream>

using namespace std;

void initGraph_103032400051(graph &g){
    g.firstVertex=nullptr;
}

adrvertex createVertex_103032400051(char id){
    adrvertex b=new vertex;
    b->id=id;
    b->next=nullptr;
    b->firtEdge=nullptr;
    return b;
}

void addvertex_103032400051(graph &g,adrvertex v){
    if(g.firstVertex==nullptr){
        g.firstVertex=v;
    }else{
        adrvertex b=g.firstVertex;
        while(b->next != nullptr){
            b=b->next;
        }
        b->next=v;
    }
}

void buildGraph_103032400051(graph &g){
    for (int i=0;i < 5;i++) {
        adrvertex v = createVertex_103032400051(i);
        addvertex_103032400051(g, v);
    }
}
