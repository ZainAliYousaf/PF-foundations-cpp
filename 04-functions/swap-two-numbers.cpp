#include<iostream>
using namespace std;
int main(){
int a,b;
cout<<"Enter the value of a to swap :"<<endl;
cin>>a;
cout<<"Enter the value of b to swap :"<<endl;
cin>>b;
a=a+b;
b=a-b;
a=a-b;
cout<<"After swapping the value of a is "<<a<<" and the value of b is "<<b;
}
