#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED

typedef int infotype;
typedef struct node *adrnode;
struct node{
    infotype info;
    adrnode left;
    adrnode right;
};

void createTree_103032400051(adrnode &root);
adrnode createnode_103032400051(infotype x);
void insertnode_103032400051(adrnode &root,adrnode p);
adrnode searchnode_103032400051(adrnode root,infotype x);
void displaytree_103032400051(adrnode root);
int countnode_103032400051(adrnode root);
infotype getminvalue_103032400051(adrnode root);
infotype getmaxvalue_103032400051(adrnode root);


#endif // TREE_H_INCLUDED
