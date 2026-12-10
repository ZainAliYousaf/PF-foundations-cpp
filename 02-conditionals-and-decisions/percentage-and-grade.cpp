#include<iostream>
using namespace std;
int findpercentage(int num){
int percentage=(num*100)/1100;	
}
int findgrade(int num2){
if(num2>=90){
	cout<<"Your grade is : A+";
}else if(num2>=80){
cout<<"Your grade is : B+";	
}else{
	cout<<"Your grade is : C+";
} 	
}
int main(){
	int b=1;
	for(int i=1;i<=3;i++){
int marks;
cout<<b++<<" student "<<"Enter your marks :"<<endl;
cin>>marks;
findpercentage(marks);
cout<<"your percentage is :"<<findpercentage(marks)<<endl;
findgrade(findpercentage(marks));
cout<<endl;
}
}
	
