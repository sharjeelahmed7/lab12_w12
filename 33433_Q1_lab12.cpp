#include<iostream>
using namespace std;
int max(int* arr,int s){
    int temp=*(arr + 0);
    for(int i=0;i<s-1;i++){
        if(*(arr+i)>temp){
            temp=*(arr+i);
        }
    }
    return temp;
}
int main(){
    int* arr;
    int s;
    cout<<"Enter size of array :";
    cin>>s;
    arr=new int[s];
    cout<<"\nEnter elements of array :";
    for(int i=0;i<s;i++){
       cin>>arr[i]; 
    }

    cout<<max(arr,s);
    return 0;
}