#include<iostream>
using namespace std;
int main(){
int arr[4]={10,33,23,21};
int index;
bool flag=false;
cout<<"num";
cin>>index;
for(int i=0;i<4;i++){
 if(index==arr[i]){
flag=true;
break;	
}
}
if(flag){
cout<<"value found"<<endl;	
}else{
	cout<<"value not found"<<endl;
}
return 0;
}
