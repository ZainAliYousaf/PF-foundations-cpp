#include<iostream>
using namespace std;
int main(){
for(int j=1;j<=5;j++){
	
int num1;
cout<<"Enter the number for which u want to print the table:"<<endl;
cin>>num1;
int count=1;
int b=1;
while(count<=10){
	cout<<"\t"<<num1<<"\t*"<<"\t"<<b++<< "\t=" <<num1*count++<<endl;
}
}
}

