#include<iostream>
using namespace std;
int* merge(int* arrA, int sizeA, int* arrB, int sizeB){
    int* arrC=new int[sizeA + sizeB];
    for(int i=0;i<sizeA;i++){
        arrC[i]=arrA[i];
    }
        for(int j=0;j<sizeB;j++){
        arrC[sizeA + j]=arrB[j];
    }
    return arrC;
}
int main(){
    int sizeA, sizeB;
    cout<<"Enter size of first array: ";
    cin>>sizeA;
    cout<<"\nEnter size of second array: ";
    cin>>sizeB;
    int* arrA=new int[sizeA];
    int* arrB=new int[sizeB];
    cout<<"\nEnter elements of first array: ";
        for(int i=0;i<sizeA;i++){
        cin>>arrA[i];
    }
    cout<<"\nEnter elements of second array: ";
    for(int i=0;i<sizeB;i++){
        cin>>arrB[i];
    }
    int* arrC=merge(arrA, sizeA, arrB, sizeB);
    cout<<"\nMerged array: ";
    for(int i=0;i<sizeA + sizeB;i++){
        cout<<arrC[i]<<" ";
    }
    return 0;
}