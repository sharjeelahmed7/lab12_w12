#include<iostream>
using namespace std;
void replace(char* t,char oldc,char newc){
    while(*t!='\0'){
        if(*t==oldc){
            *t=newc;
        }
        t++;
    }
}
int main(){
    char text[100];
    cout<<"Enter a word : ";
    cin>>text;
    char oldc,newc;
    cout<<"Which character to replace? : ";
    cin>>oldc;
    cout<<"Replace with? : ";
    cin>>newc;
    replace(text,oldc,newc);
    cout<<"Updated word : "<<text;

    return 0;
}