#include<iostream>
#include<windows.h>
using namespace std;

const int MAX_TASKS = 100;
string tasks[MAX_TASKS] ;
int taskCount = 0;

void title(){
	char Title[10]={'T','O','-','D','O',' ','L','I','S','T'};
	cout<<endl<<endl<<endl;
	for(int i=1;i<50;i++){
		cout<<"-";
		
	}
	cout<<">";
	for(int i=0;i<10;i++){
		cout<<Title[i];
		Sleep(500);
	}
	cout<<"<";
	for(int i=1;i<56;i++){
		cout<<"-";
		Sleep(100);
	}
	cout<<endl<<endl;
	cout<<"\t\t\t\t\t\t\tMADE BY : ZAIN ALI YOUSAF"<<endl;
	cout<<"\t\t\t\t\t\t\t          MUHAMMAD ALI SAGAR"<<endl;
	cout<<"\t\t\t\t\t\t\t          MUHAMMAD ABDULLAH"<<endl;
	Sleep(2000);
	system("CLS");
}


void Mainmenu(){
       cout<<endl<<endl<<endl;
       cout << " \t\t\t\t\t| ----TO-DO LIST ----     |\n ";
       cout << " \t\t\t\t\t| 1. Add Task             |\n";
       cout << " \t\t\t\t\t| 2. Delete Task          |\n"; 
       cout << " \t\t\t\t\t| 3. View Previous Tasks  |\n" ; 
       cout << " \t\t\t\t\t| 4. Update Task          |\n" ;
       cout << " \t\t\t\t\t| 5. Search Task          |\n " ; 
       cout << " \t\t\t\t\t| 6. Exit                 |\n " ; 
       cout<<endl;
       cout << " \t\t\t\t\t  Enter your choice:      "; 
   }
   
   
void addTask(){
	int choice=1;
	if(choice==1){
       cout << " Enter the task : " ;
       
       cin.ignore() ;
       getline(cin,tasks[taskCount++]) ;
        cout << "Task added successfuly!!!\n";
        
}

   else {  
   
      cout << " Task limit reached . You can't add more tasks.\n";
   
   }
        system("pause");
        system("CLS");
}


void deleteTask(){
	    if(taskCount >0){ 
		int index;
		cout<<"Enter the index number of task to be delete :"<<endl;
		cin>>index;	
		if(index>0 &&index<=taskCount){	
		cout<< " Deleted task : " <<tasks[index-1] << "\n";
		
        }
		else{ 
		       cout<< " There is no task to delete. \n" ;
		    }
		    system("pause");
		    system("CLS");	
}
}


void viewPreviousTasks(){
	if(taskCount > 0){  
	   cout<< " Previous tasks : \n";
	   for(int i=0;i<taskCount ;i++){
	   
	   cout<< i + 1 << "." << tasks [i] << "\n";
	
	   
    }
}
	else{
		cout<<"No previous tasks available.\n";
	}
	    system("pause");
		system("CLS");
	}

void updateTask(){
	if(taskCount > 0){
		int index ;
		 cout<< "Enter the task index to update: " ;
		 cin>> index ; 
		 
	if(index > 0 && index <= taskCount){ 
	cout<<" Enter the new task :" ;
	
	cin.ignore();
	getline(cin , tasks[index -1]); 
	
	cout<< "Task Updated Successfully!!! \n";
	}
	else{ 
	cout<< "Invalid Task Index!! \n";
}
	} 
	else{ 
	cout<< " No tasks available to update.\n ";
	}
	system("pause");
	system("CLS");
}

void searchTask(){ 
   if( taskCount > 0 ){ 
   string searchTerm;
   cout<< "Enter the search term : "; 
   cin.ignore() ; 
   getline (cin, searchTerm) ;
   
   bool found = false ; 
   cout<< " Searching Results please wait...  \n"; 
   Sleep(1500);
   for(int i=0;i< taskCount;i++){ 
   
     if (tasks[i]==searchTerm)  { 
     
     cout << i+1 << "." << tasks[i] << "\n" ; 
        found = true ;
	 }
   }
   if(!found){
   	cout << " No matching tasks found.."; 
   } 
}
   else{
   	cout << "No task available to search.\n"; 
   }
    system("pause");
    system("CLS");
}
      
 int main(){ 
       int choice ; 
       title();
       do { 
       Mainmenu();
       cin >> choice ;
       system("CLS");
       
       switch (choice ) { 
       case 1:       
           addTask();
           break;
           
       case 2: 
          deleteTask() ; 
           break; 
        
		case 3: 
		viewPreviousTasks() ;
		  break; 
		  
		case 4: 
		  updateTask() ; 
		   break; 
		   
		case 5: 
		  searchTask();
		  break;
		  
		case 6: 
		cout << " Exiting program . Allah Hafiz !\n";
		Sleep(1500);
		system("CLS");
		 break ; 
		 
		default :
			cout << " Invalid choice. Please try again. \n "; 
}
	   } while (choice != 6 ); 
	   
	   
	   return 0; 
	   
	  }












