#include<iostream>
using namespace std;
int main(){
int size;
int sum;
cout<<"Enter the size of the array :"<<endl;
cin>>size;
cout<<"Enter the elements in the array :"<<endl;
int arr[size];
for(int i=0;i<size;i++){
	cin>>arr[i];
	sum+=arr[i];
}
cout<<"The sum of elements in the array is :"<<sum<<endl;	
float avg= sum/size;
cout<<"The average of elements in the array is :"<<avg;
}
