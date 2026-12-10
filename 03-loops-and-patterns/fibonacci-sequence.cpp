#include<iostream>
using namespace std;
int main(){
int num=10;
int first,second;
cout<<"enter the first number :"<<endl;
cin>>first;
cout<<"enter the second number :"<<endl;
cin>>second;
int next;
cout<<"The fabonnaci sequence will be :"<<endl;
while(num>0){
cout<<first<<" ,";
next=first+second;
first=second;
second=next;
num--;	
}	
}
