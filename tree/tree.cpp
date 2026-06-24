#include "tree.h"
#include <iostream>
using namespace std;

void createTree_103032400051(adrnode &root){
    root=nullptr;
}
adrnode createnode_103032400051(infotype x){
    adrnode p= new node;
    p->info=x;
    p->left=nullptr;
    p->right=nullptr;
    return p;
}
void insertnode_103032400051(adrnode &root,adrnode p){
    if (root==nullptr){
        root=p;
    }else if(p->info < root->info){
        insertnode_103032400051(root->left,p);
    }else{
        insertnode_103032400051(root->right,p);
    }
}
adrnode searchnode_103032400051(adrnode root,infotype x){
    if(root ==nullptr){
        return nullptr;
    }else if(x < root->info){
        return searchnode_103032400051(root->left,x);
    }else if(x > root->info){
        return searchnode_103032400051(root->right,x);
    }
    return root;
}

void displaytree_103032400051(adrnode root){
    if (root !=nullptr){
        displaytree_103032400051(root->left);
        cout<<root->info<<" ";
        displaytree_103032400051(root->right);
    }
}

int countnode_103032400051(adrnode root){
    if (root == nullptr){
        return 0;
    }else{
        return 1 + countnode_103032400051(root->left) + countnode_103032400051(root->right);
    }
}

infotype getminvalue_103032400051(adrnode root){
    if (root->left== nullptr){
        return root->info;
    }else{
        retgetminvalue_103032400051(root->left);
    }
}
infotype getmaxvalue_103032400051(adrnode root){
    if (root->right== nullptr){
        return root->info;
    }else{
        return getmaxvalue_103032400051(root->right);
    }
}
