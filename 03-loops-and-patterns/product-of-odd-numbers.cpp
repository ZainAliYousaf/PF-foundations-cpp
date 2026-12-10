#include<iostream>
using namespace std;
int main(){
int oddproduct=1;
for(int i=1;i<=15;i+=2){
cout<<i;
oddproduct=i*oddproduct;	
}
cout<<endl;
cout<<"The product of odd numbers is :"<< oddproduct<<endl;	
}
