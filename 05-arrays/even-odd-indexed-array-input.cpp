#include<iostream>
using namespace std;
int main(){
	int a[5];
	bool valid=false;
	int attempt=0;
	for(int i=0;i<5;i++){
		if(i%2==0){
		cout<<"Enter an even number in index "<<i<<" of array"<<endl;
		cin>>a[i];
		if(a[i]%2==0){
			a[i]=a[i];
		}else{
			while(attempt<3 && !valid){
				cout<<"Please Enter an even number:"<<endl;
				cin>>a[i];
			
				if(a[i]%2==0){
			        a[i]=a[i];
			        valid=true;
			    }else{
			    	attempt++;
			        cout<<"Incorrect value, ";
			        if(attempt<3){
			        	cout<<"Try again"<<endl;
					}
		        }
		}
		if(!valid){
			cout<<"You have entered 3 times wrong"<<endl;
			return 0;
		}
	}
}else if(i%2!=0){
    	cout<<"Enter an odd number in index "<<i<<" of array"<<endl;
		cin>>a[i];
		if(a[i]%2!=0){
		      a[i]=a[i];
		}else{
			while(attempt<3 && !valid){
				cout<<"Please Enter an odd number:"<<endl;
				cin>>a[i];
			
				if(a[i]%2!=0){
			        cout<<"Number is entered"<<endl;
			        valid=true;
			    }else{
			    	attempt++;
			        cout<<"Incorrect value, ";
			        if(attempt<3){
			        	cout<<"Try again"<<endl;
					}
		        }
		}
		if(!valid){
			cout<<"You have entered value 3 times wrong!!!"<<endl;
			return 0;
		}
	}
		
}
}
}
