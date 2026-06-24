#ifndef GRAPH_H_INCLUDED
#define GRAPH_H_INCLUDED
#include <iostream>

typedef struct vertex * adrvertex;
typedef struct edge * adrEgde;

struct vertex{
    char id;
    adrvertex next;
    adrEgde firtEdge;
};

struct edge{
    char vertexId;
    int weigt;
    adrEgde next;
};

struct graph{
    adrvertex firstVertex;
};

void initGraph_103032400051(graph &g );
adrvertex createVertex_103032400051(char id);
void addvertex_103032400051(graph &g,adrvertex v);
void buildGraph_103032400051(graph &g);


#endif // GRAPH_H_INCLUDED
