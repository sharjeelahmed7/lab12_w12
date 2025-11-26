#include<iostream>
using namespace std;
void rev(int* arr, int s){
    for(int i=0;i<s/2;i++){
        int temp=*(arr+i);
        *(arr+i)=*(arr+(s-i-1));
        *(arr+(s-i-1))=temp;
    }

}
int main(){
    int* arr;
    int s;
    cout<<"Enter size of array:";
    cin>>s;
    arr=new int[s];
    cout<<"\nEnter elements of array :";
    for(int i=0;i<s;i++){
    cin>>arr[i];
    }
    cout<<endl;
    rev(arr,s);
    for(int i=0;i<s;i++){
    cout<<arr[i]<<" ";
    }
    return 0;
}