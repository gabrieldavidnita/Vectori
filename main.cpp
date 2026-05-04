#include "tema.h"
#include <iostream>
using namespace std;


//problema 1 - paritate 1
int diferentaValAbs(int a[100], int n)
{
    int np=0, nim=0;

    for (int i=0;i<n;i++)
    {
        if (a[i]%2==0)
            np++;
        else
            nim++;
    }

    if (np>nim)
        return np-nim;
    else
        return nim-np;
}


//problema 2 - afisare 0

 int multipliiAiUnuiElement(int a[100], int n){

 int ultim=a[n-1];
 for(int i=0; i<n; i++)
    cin>>a[i];
  for(int i=0; i<n; i++)
  {
      if(a[i]%ultim==0)
        return a[i];
  }
 }

 //problema 3 - inlocuire 6
 int ultEPrimCuZeroAf(int a[100], int n){
        for(int i=0; i<n; i++)
        cin>>a[i];
        for(int i=n-1; i>=0; i--)
            {
                int aux=a[i];
                int ok=1;
                if(aux<2|| aux>2 && aux%2==0)
                    ok=0;
                else
                    for(int d=3; d*d<=aux; d+=2)
                        if(aux%d==0)
                            ok=0;
                if(ok==1)
                {
                    a[i]=0;
                }

            }
        for(int i=0; i<n; i++)
            return a[i];
    }

//problema 4 - inlocuire 5

 int ePrimCuZeroAf(int a[100], int n){
        for(int i=n-1; i>=0; i--)
            {
                int ok=1;
                if(a[i]<2 || a[i]>2 && a[i]%2==0)
                    ok=0;
                else
                    for(int d=3; d*d<=a[i]; d+=2)
                        if(a[i]%d==0)
                            ok=0;
                if(ok==1)
                {
                    a[i]=0;
                }

            }
        for(int i=0; i<n; i++)
            return a[i];
    }

//problema 5 - afisare

int indiciPariIndiciImpari(int a[100], int n)
{


     for (int i=2;i<=n; i+=2)
        {
       return a[i];
    }
    cout << endl;

    for (int i=(n%2==1? n:n-1); i>=1; i-=2)
        {
       return a[i];
    }

}
//problema 6 - afisare1
    int primulPenultimul(int a[100],int n){

    for(int i=0; i<n; i++)
        cin>>a[i];
    for(int i=0;i<n/2;i++)
        cout<<a[i]<<" "<<a[n-i-1]<<" ";
    if(n%2==1)
        cout<<a[n/2];
    }

//problema 7 - minmax0
    int miniMaxVec(int a[100], int n){
    int minim=a[0], maxi=a[0];
    for(int i=1; i<n; i++)
    {
        if(a[i]<minim)
        minim=a[i];
        if(a[i]>maxi)
        maxi=a[i];
    }

    cout<<minim<<" "<<maxi;
}

//problema 8 - pozminmax

 int pozMinMax(int a[100], int n)
 {
      int minim=a[0];
      int maxim=a[0];
      int imin=1;
      int imax=1;
      for(int i=2; i<=n; i++)
      {
         if(a[i]<minim)
      {
          minim=a[i];
          imin=i;
      }
      if(a[i]>maxim)
      {
          maxim=a[i];
          imax=i;
      }

      }
      cout<<imin<<" "<<imax;
 }

//problema 9 - numarare 6
 int elemEgalCuDifMinMax(int a[100], int n){

  int minim=a[0], maxim=a[0];

    for (int i=1;i<n;i++)
    {
        if (a[i]<minim)
            minim=a[i];
        if (a[i]>maxim)
            maxim=a[i];
    }

    int dif=maxim-minim;
    int nr=0;

    for (int i=0;i<n;i++)
    {
        if (a[i]==dif)
            nr++;
    }

    cout<<nr;
}


//problema 10-afisareMinMax
int elemCuprinsIntreMinMax(int a[100], int n)
{
     int imin=1, imax=1;
    for (int i=2;i<=n;i++) {
        if (a[i]<a[imin])
            imin = i;
        if (a[i]>a[imax])
            imax = i;
    if(imin<imax)
     {
         for(int i=imin; i<imax; i++)
            cout<<a[i];
         }else{


         for(int i=imax; i<imin; i++)
            cout<<a[i];
         }
    }
}

//problema 11 - AMM
int afisareMinMax(int a[100], int n){
     int imin=1, imax=1;
    for (int i=2;i<=n;i++) {
        if (a[i]<a[imin])
            imin = i;
        if (a[i]>a[imax])
            imax = i;
    if(imin<imax)
     {
         for(int i=imin; i<imax; i++)
            cout<<a[i];
         }else{


         for(int i=imax; i<imin; i++)
            cout<<a[i];
         }
    }
}

//problema 12 - suma 2
int sumaPrimulUltimulPar(int a[100], int n){
 int primul=-1, ultimul=-1, s=0;
 for(int i=0; i<n; i++)
 {
     if(a[i]%2==0)
     {
         if(primul==-1)
            primul=i;
            ultimul=i;
     }
 }
 for(int i=primul; i<=ultimul; i++)
    s=s+a[i];
 return s;
}

//problema 13 - numarare 2
int mediaElemVector(int a[100], int n)
{
    int s=0, media;
    int ct=0;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        s=s+a[i];
    }

    media=s/n;

    for(int i=0; i<n; i++)
    {
        if (a[i]>media)
        {
            ct++;
        }
    }

    cout<<ct;
}
// problema 14 - numarare 3
int elemEgalDepSuntPrime(int a[200], int n)
{
    int nr=0;
for (int i=0; i<n/2; i++)
    {
        int aux=a[i];
        int y=a[n-i-1];
        while(y!=0)
        {
            int r=aux%y;
            aux=y;
            y=r;
        }

        if(aux==1)
            nr++;
    }

    cout<<nr;
}

//problema 15 - numarare PIE
int cmmdc(int a, int b)
{
    while(b!=0)
    {
        int r=a%b;
        a=b;
        b=r;
    }
    return a;
}


int ntElemDinVecPrimeIntreEle(int a[100], int n){
        int nr=0;
        for (int i=0;i<n-1;i++)
    {
        for (int j=i+1;j<n;j++)
        {
        if (cmmdc(a[i], a[j]) == 1)
        {
            nr++;
        }
    }
}
    cout<<nr;
}

//problema 16 - inlocuire
 int elemNuleVecInlocuite(int a[100], int n )
 {
     int s=0, nr=0, ma=0;
      for(int i=0; i<n; i++)
        if (a[i]!=0)
        {
            s=s+a[i];
            nr++;
        }

    ma=s/nr;

    for(int i=0; i<n; i++)
        if (a[i]==0)
            a[i]=ma;

    for (int i=0;i<n;i++)
        cout<<a[i]<<" ";
}

// problema 17 - numarare 4
int cmmdc1(int a, int b)
{
    int r;
    while (b != 0)
    {
        r=a % b;
        a=b;
        b=r;
    }
    return a;
}
int elemPrimeCuUlt(int a[100], int n){
    int nr=0;
    for(int i=0; i<n-1;i++)
    {
        if (cmmdc(a[i],a[n - 1])==1)
        {
            nr++;
        }
    }
    cout<<nr;
}


//problema 18
int valDupaSiMaiMare(int a[100], int n){
    int gasit=1;
 for (int i=0;i<n;i++)
{
    gasit=0;

    for (int j=i+1; j<n; j++)
    {
        if (a[j]>a[i])
        {
            cout<<a[j];
            gasit=1;
        }
    }

    if (gasit==0)
    {
        cout<<-1 <<" ";
    }
}
}

//problema 19

int elemPrimMaiMareDecatEDoiSir(int a[100], int b[100], int n, int m)
{
    int maxim=b[0], nr=0;
    for (int i=1;i<m;i++)
    {
        if (b[i]>maxim)
        {
            maxim=b[i];
        }
    }

    for(int i=0;i<n;i++)
    {
        if (a[i]>maxim)
        {
            nr++;
        }
    }
    cout << nr;
}

//problema 20

 bool elementMajoritar(int a[100], int n){
 bool exista= false;
    for (int i=0; i<n; i++)
    {
        int ap=0;
    for(int j=0;j<n;j++)
        {
            if (a[j]==a[i])
            {
                ap++;
            }
        }
    if (ap>n/2)
        {
            exista=true;
        }
    }
    if (exista==true)
    {
        cout<<"DA";
    }
    else
    {
        cout<<"NU";
    }

 }









