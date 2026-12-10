#include<iostream>
using namespace std;
int show(int arr[][5],int size,int size2){
	for(int i=0;i<5;i++){
		int total=0;
		int b=1;
		int c=i+1;
		cout<<"For student "<<c<<" :"<<endl;
		for(int j=0;j<5;j++){
			cout<<"Enter the marks of subject "<<b++<<endl;
			cin>>arr[i][j];
			total+=arr[i][j];
		}
		int percentage=(total*100)/500;
		int avg=total/5;
		cout<<"The total marks are "<<total<<endl;
		cout<<"percentage is "<<percentage<<endl;
		cout<<"And average is "<<avg<<endl;
		cout<<endl;
	}
}
	
 int main(){
	int result[5][5];
	show(result,5,5);
	return 0;
}
