#include<iostream>
using namespace std;
void swap(int *a,int *b){
    cout<<"A and B before swap in function"<<*a<<*b;
    int temp =*a;
    *a=*b;
    *b=temp;
    cout<<"A and B after swap in function"<<*a<<*b;
}
int main(){
    int x,y;
    cout<<"provide 2 integers"<<endl;
    cin >>x>>y;
    cout<<"X and Y in the  main before function call"<<x<<y<<endl;
    swap(x,y);
    cout<<"X and Y in the main after function call"<<x<<y;
    return -1;

}