#include<iostream>
using namespace std;
 void print(float* n){
    cout<<"Value : "<<*n<<endl;
    cout<<"Address : "<<n<<endl;
    cout<<"Updated Value : "<<*n+10<<endl;
 }
int main(){
   float* n=new float;
   cout<<"Enter a value: ";
    cin>>*n;
    print(n);
    delete n;
    return 0;
}