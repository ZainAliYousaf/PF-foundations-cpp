#include<iostream>
using namespace std;

void multiple(int num1,int num2){
	if(num2%num1==0){
		cout<<"Second integer is a multiple of first one "<<endl;
	}
	else
	{
		cout<<"Second integer is not a multiple of first one "<<endl;
	}
	
	
}
int main(){
	int a,b;
	cout<<"Enter the first number :"<<endl;
	cin>>a;
	cout<<"Enter the second number :"<<endl;
	cin>>b,
	multiple(a,b);
	
}
