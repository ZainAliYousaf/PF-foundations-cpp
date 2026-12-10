#include<iostream>
using namespace std;
void TABLE(int x){
	for(int i=1;i<=10;i++){
		cout<<x<<"\t*"<<"\t"<<i<<"\t="<<"\t"<<x*i<<endl;
	}
}
int Largest(int numbers[],int size) {
    cout<<"Enter 10 numbers, each only once:"<< endl;
    for (int i=0;i<size;i++){
        cout<<"Enter number "<<i+1<<": ";
        cin>>numbers[i];
    }
    int largest=numbers[0];
    int secondLargest=numbers[1];
    for(int i=2; i<10;++i){
        if(numbers[i]>largest &&numbers[i]>secondLargest){
            secondLargest=largest;
            largest=numbers[i];
        }else if(numbers[i] > secondLargest && numbers[i] < largest){
            secondLargest=numbers[i];
        }
    }

    cout<<"Two largest numbers are: "<<largest<<" and "<<secondLargest<<endl;
    return largest;
}
void Even(){
	cout<<"The Even numbers from 1 to 100 are :"<<endl;
	for(int i=1;i<=100;i++){
		if(i%2==0){
			cout<<i<<"";
		}
	}
}
int main(){
int num;
cout<<"Qs.no 4(1)"<<endl;
cout<<"Enter the number for which you want to print the table :"<<endl;
cin>>num;
TABLE(num);	
cout<<endl;
cout<<"Qs.no 4(2)"<<endl;
int numbers[10];
int largestNumber=Largest(numbers,10);
cout<< "The largest number is: " <<largestNumber<<endl;
cout<<endl;
cout<<"Qs.no 4(3)"<<endl;
Even();
}
