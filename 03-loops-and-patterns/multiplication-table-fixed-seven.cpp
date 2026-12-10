#include<iostream>
using namespace std;
int main(){
	
int num1=7;
int count=1;
int limit;
cout<<"Enter the limit of table 5 :"<<endl;
cin>>limit;
int b=1;
while(count<=limit){
	cout<<"\t"<<num1<<"\t*"<<"\t"<<b++<< "\t=" <<num1*count++<<endl;
}
}


