#include<iostream>
using namespace std;
int main(){
	int a[5];
	for(int i=0;i<5;i++){
		cout<<"Enter the number in index "<<i<<" of array"<<endl;
		cin>>a[i];
		if(i%2==0 && a[i]%2==0){
			cout<<"Number is entered"<<endl;
		}else{
			for(int i=0;i<2;i++){
				cout<<"Please Enter an even number:"<<endl;
				cin>>a[i];
				if(i%2==0 && a[i]%2==0){
			        cout<<"Number is entered"<<endl;
			    }else{
			    	cout<<"Try again after some time"<<endl;
				}
			}
		}
	}
}
