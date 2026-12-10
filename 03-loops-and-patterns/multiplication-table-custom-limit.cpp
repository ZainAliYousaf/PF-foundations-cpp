#include<iostream>
using namespace std;
int main(){
	
int num1;
cout<<"Enter the integer for which you want to print the table :"<<endl;
cin>>num1;
int count=1;
int limit;
cout<<"Enter the limit of table :"<<endl;
cin>>limit;
int b=1;
while(count<=limit){
	cout<<"\t"<<num1<<"\t*"<<"\t"<<b++<< "\t=" <<num1*count++<<endl;
}
}


