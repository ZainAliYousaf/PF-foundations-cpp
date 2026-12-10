#include<iostream>
using namespace std;
int main(){
int size;
cout<<"Enter the size of the array :"<<endl;
cin>>size;
int arr[size];
int count;
cout<<"Enter the elements in the array :"<<endl;
for(int i=0;i<size;i++){
	cin>>arr[i];
}
int duplicatenum=-1;
int freq=0;
for(int i=0;i<size;i++){
	int currentnumber=arr[i];
	int currentfreq=1;
	for(int j=i+1;j<size;j++ ){
	if(arr[i]==arr[j]){
	++currentfreq;	
	}
}
if(currentfreq>1 &&currentfreq>freq){
	freq=currentfreq;
	duplicatenum=currentnumber;
}	
}
 if (duplicatenum != -1) {
        cout << "The duplicate number is: " << duplicatenum << "\n";
        cout << "Frequency of the duplicate number is: " << freq << "\n";
    } else {
        cout << "No duplicate number found.\n";
    }

    return 0;
}
