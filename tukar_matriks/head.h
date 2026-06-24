#ifndef HEAD_H_INCLUDED
#define HEAD_H_INCLUDED

const int nmax =3;
struct matriks{
    int ar[nmax][nmax];
};

void tampil(matriks &a);
void tukar(matriks &a);
void tukar_pointer(int *a,int *b);
#endif // HEAD_H_INCLUDED
