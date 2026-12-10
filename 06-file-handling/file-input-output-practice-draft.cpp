#include<iostream>
#include<fstream>
using namespace std;
int main(){
	/*ofstream fout;
	fout.open("test.txt");
	string line;
	while(fout){
		getline(cin,line);
		if(line=="-1"){
			break;
		}
		fout<<line<<endl;
	}
	fout.close();
	ifstream fin;
	fin.open("test.txt");
	while(getline(fin,line)){
		cout<<line<<endl;
	}
	fin.close();
	ofstream write;
	write.open("write.txt");
	string name;
	int roll;
	for(int i=0;i<3;i++){
		cout<<"Enter the name"<<endl;
		cin.ignore();
		getline(cin,name);
		cout<<"Enter the roll no"<<endl;
		cin>>roll;
		write<<name<<" \t "<<roll<<endl;
	}
	write.close();
    ifstream read;
	read.open("write.txt")
	for(int i=0;i<3;i++){
	read>>name;
	read>>roll;
	cout<<name<<"\t"<<roll<<endl;
}
	read.close();	
}
string cities[5];
ofstream write;
write.open("city.txt");
for(int i=0;i<5;i++){
	cout<<"Enter the name of city :"<<endl;
	getline(cin,cities[i]);
}
for(int i=0;i<5;i++){
	
	write<<cities[i]<<endl;
}
write.close();
ifstream read("city.txt");
if(!read){
	cout<<"Counld'not open file ";
}else{
	while(!read.eof()){
		for(int i=0;i<5;i++){
		read>>cities[i];
		cout<<cities[i]<<endl;
	}
}
read.close();
}
}*/
