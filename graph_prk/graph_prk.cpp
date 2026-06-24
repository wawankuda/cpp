#include "graph_prk.h"
#include <iostream>

using namespace std;

void initGraph_103032400051(graph &g){
    g.firstVertex=nullptr;
}
adrvertex createVertex_103032400051(char id){
    adrvertex b=new vertex;
    b->id=id;
    b->firstEdge=nullptr;
    b->next=nullptr;
    return b;
}

void addVertex_103032400051(graph &g, adrvertex v){
    if (g.firstVertex == nullptr) {
        g.firstVertex = v;
    } else {
        adrvertex b = g.firstVertex;
        while(b->next != nullptr){
            b = b->next;
        }
        b->next = v;
    }
}

adredge createEdge_103032400051(char vertexId,int weight){
    adredge b=new edge;
    b->next=nullptr;
    b->vertexId=vertexId;
    b->weight=weight;
    return b;
}

void addEgde_103032400051(adrvertex &g, adredge e){
    if (g->firstEdge == nullptr) {
        g->firstEdge = e;
    } else {
        adredge b = g->firstEdge;
        while(b->next != nullptr){
            b = b->next;
        }
        b->next = e;
    }
}

void buildGraph_103032400051(graph &g){
    char b[]={'A','B','C','D','E'};
    for(int i=0;i<5;i++){
        addVertex_103032400051(g,createVertex_103032400051(b[i]));
    }

}

adrvertex searchVertex_103032400051(graph g,char vertexId){
    adrvertex b=g.firstVertex;
    while(b !=nullptr && b->id != vertexId){
        b=b->next;
    }
    return b;
}

int outDegree_103032400051(graph g,char vertexId){
    int jumlah=0;
    adrvertex b=searchVertex_103032400051(g,vertexId);
    if(b->firstEdge !=nullptr){
        adredge c=b->firstEdge;
        while(c != nullptr){
            jumlah++;
            c=c->next;
        }
    }
    return jumlah;
}

int inDegree_103032400051(graph g,char vertexId){
    int jumlah=0;
    adrvertex b=g.firstVertex;
    while(b !=nullptr){
        if(b->firstEdge !=nullptr){
            adredge c=b->firstEdge;
            while(c !=nullptr ){
                if(c->vertexId ==vertexId){
                    jumlah++;
                }
                c=c->next;
            }
        }
        b=b->next;
    }
    return jumlah;
}

int degree_103032400051(graph g,char vertexId){
    int a=outDegree_103032400051(g,vertexId);
    int b=inDegree_103032400051(g,vertexId);
    return(a+b);
}
