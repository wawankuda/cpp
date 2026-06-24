#ifndef GRAPH_PRK_H_INCLUDED
#define GRAPH_PRK_H_INCLUDED
#include <iostream>

using namespace std;

typedef struct vertex *adrvertex;
typedef struct edge *adredge;

struct vertex{
    char id;
    adrvertex next;
    adredge firstEdge;
};

struct edge{
    char vertexId;
    int weight;
    adredge next;
};

struct graph{
    adrvertex firstVertex;
};

void initGraph_103032400051(graph &g);
adrvertex createVertex_103032400051(char id);
void addVertex_103032400051(graph &g,adrvertex v);
adredge createEdge_103032400051(char vertexId,int weight);
void addEgde_103032400051(adrvertex &v,adredge e);
void buildGraph_103032400051(graph &g);
adrvertex searchVertex_103032400051(graph g,char vertexId);
int outDegree_103032400051(graph g,char vertexId);
int inDegree_103032400051(graph g,char vertexId);
int degree_103032400051(graph g,char vertexId);


#endif // GRAPH_PRK_H_INCLUDED
