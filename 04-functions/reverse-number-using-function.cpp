#include<iostream>
using namespace std;

void Reverse(int num){
	int x;
	while(num>0){
		x=num%10;
		cout<<x;
		num=num/10;
	}
}
int main(){
	int num;
	cout<<"Enter the number to find its reverse :"<<endl;
	cin>>num;
	Reverse(num);
}
