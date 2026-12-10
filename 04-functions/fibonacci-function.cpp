#include<iostream>
using namespace std;

void fibonacci(int n){
	int n2,next;
	n2=n;
	cout<<"The fibonacci sequence of "<<n<<" is ";
	for(int i=0;i<=10;i++){
		next=n+n2;
		cout<<next<<",";
		n=n2;
	    n2=next;
	}
}

int main(){
	int n;
	cout<<"Enter the number to print its fibonacci sequence :"<<endl;
	cin>>n;
	fibonacci(n);
}
