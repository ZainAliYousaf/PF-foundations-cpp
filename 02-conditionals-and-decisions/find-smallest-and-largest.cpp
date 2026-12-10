#include<iostream>
using namespace std;
int main(){
int smallest=0;
int largest=0;
cout<<"Enter the first number :"<<endl;
cin>>smallest;
int num2;
for(int i=1;i<5;i++){
	cout<<"Enter the  next number :"<<endl;
	cin>>num2;
	if(num2<smallest){
		smallest=num2;
	}else if (num2>largest){
		largest=num2;
	}
}
cout<<"the smallest number is :"<<smallest<<endl;
cout<<"the largest number is :"<<largest;
}

