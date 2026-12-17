
#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    cout<<"Enter size: ";
    cin>>n;

    vector<int> a(n),b,c,d;
    cout<<"Enter elements: ";
    for(int i=0;i<n;i++) cin>>a[i];

    b=c=d=a;
    int x=0,y=0,z=0;

    // Bubble Sort
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-i-1;j++) {
            x++;
            if(b[j]>b[j+1]) swap(b[j],b[j+1]);
        }

    // Selection Sort
    for(int i=0;i<n-1;i++)
        for(int j=i+1;j<n;j++) {
            y++;
            if(c[i]>c[j]) swap(c[i],c[j]);
        }

    // Insertion Sort
    for(int i=1;i<n;i++) {
        int key=d[i],j=i-1;
        while(j>=0) {
            z++;
            if(d[j]>key) d[j+1]=d[j--];
            else break;
        }
        d[j+1]=key;
    }

    cout<<"\nBubble: ";
    for(int v:b) cout<<v<<" ";
    cout<<"\nComparisons: "<<x;

    cout<<"\nSelection: ";
    for(int v:c) cout<<v<<" ";
    cout<<"\nComparisons: "<<y;

    cout<<"\nInsertion: ";
    for(int v:d) cout<<v<<" ";
    cout<<"\nComparisons: "<<z;

    return 0;
}
