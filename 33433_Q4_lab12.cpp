#include<iostream>
using namespace std;
int count(int* arr, int s){
    int count=0;
    for(int i=0;i<s;i++){
        if(*(arr+i)%2==0){
            count++;
        }
    }
    return count;
}
int main(){
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    int* arr=new int[n];
    cout<<"Enter elements of array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Number of even elements: "<<count(arr,n);
    return 0;
}