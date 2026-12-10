#include<iostream>
using namespace std;
int main(){
int num,integer;
int sumeven=0;
int sumodd=0;
cout<<" How namy integrs you want to enter :"<<endl;
cin>>num;
for(int i=1;i<6;i++){
	 cout<<"enter the integer :"<<endl;
	 cin>>integer;
if(integer%2==0){
	sumeven+=integer;
}else{
	sumodd+=integer;
}
}
cout<<"sum of even integers is :"<<sumeven<<endl;
cout<<"sum of odd integers is :"<<sumodd<<endl;
}
	

