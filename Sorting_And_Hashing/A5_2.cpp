
#include<iostream>
using namespace std;

void merge(int a[],int l,int m,int r) {
    int t[20],i=l,j=m+1,k=0;
    while(i<=m && j<=r)
        t[k++]=(a[i]<a[j])?a[i++]:a[j++];
    while(i<=m) t[k++]=a[i++];
    while(j<=r) t[k++]=a[j++];
    for(i=l,k=0;i<=r;i++,k++) a[i]=t[k];
}

void ms(int a[],int l,int r) {
    if(l<r) {
        int m=(l+r)/2;
        ms(a,l,m);
        ms(a,m+1,r);
        merge(a,l,m,r);
    }
}

int partition(int a[],int l,int r) {
    int p=a[r],i=l-1;
    for(int j=l;j<r;j++)
        if(a[j]<p) swap(a[++i],a[j]);
    swap(a[i+1],a[r]);
    return i+1;
}

void qs(int a[],int l,int r) {
    if(l<r) {
        int p=partition(a,l,r);
        qs(a,l,p-1);
        qs(a,p+1,r);
    }
}

void display(int a[],int n) {
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
}

int main() {
    int a[]={5,3,8,1,2},b[]={5,3,8,1,2},n=5;

    ms(a,0,n-1);
    qs(b,0,n-1);

    cout<<"Merge Sort: ";
    display(a,n);

    cout<<"\nQuick Sort: ";
    display(b,n);

    return 0;
}
