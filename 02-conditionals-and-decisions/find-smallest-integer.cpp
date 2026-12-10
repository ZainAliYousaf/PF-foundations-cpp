#include<iostream>
using namespace std;
int main(){
int numvalues,smallest;
cout<<"How many number of integers you want to enter : "<<endl;
cin>>numvalues;
cout<<"enter the integer :"<<endl;
cin>>smallest;
int num;
for(int i=1;i<numvalues;i++){
cout<<"enter the next integer :"<<endl;
cin>>num;
if(num<smallest){
	smallest=num;
}
}
cout<<"the smallest integer is : "<<smallest<<endl;	
}
