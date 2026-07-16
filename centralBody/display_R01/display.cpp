#include <iostream>
#include <string>
#include <vector>
#include <fstream>

//#include "display.h"

using namespace std;


class Display{
	
	public:
		void main_display(){
			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			// Here we Display the activity in the List
			if(myfile.is_open()){
			string w;
			vector<string> myvector;

			while(getline(myfile,w)){
				myvector.push_back(w);
			}
			myfile.close();


			//This is the Manager
			cout<<"\t\t|-----------------------------------------|"<<endl;
			cout<<"\t\t|           TODO LIST MANAGER             |"<<endl;
			cout<<"\t\t|-----------------------------------------|"<<endl;
			cout<<"\t\t|MESSAGE: All Activities are viewed:      |"<<endl;
			cout<<"\t\t|You can view your activities below:      |"<<endl;
			cout<<"\t\t|12.{delete} Delete Activity              |"<<endl;
			cout<<"\t\t|13.{New} Add New Activity                |"<<endl;
			cout<<"\t\t|14.{exit} Exit                           |"<<endl;
			cout<<"\t\t|15.{Pending} View Pending Tasks          |"<<endl;
			cout<<"\t\t|16.{priority} Set Priority Tasks and View|"<<endl;
			cout<<"\t\t|17.{Completed} Task View and clear       |"<<endl;
			cout<<"\t\t|-----------------------------------------|"<<endl;
			cout<<"                                              "<<endl;
			
			cout<<"\t\t|--------------------------------|"<<endl;
			cout<<"\t\t|              TASK              |"<<endl;
			cout<<"\t\t|--------------------------------|"<<endl;
			if(!myvector.empty()){
				for(int i=0;i<myvector.size();i++){
					cout<<"\t\t|"<<i+1<<". "<<myvector[i]<<"\t\t\t |"<<endl;
					
				}
			}else{
				cout<<"\t\t|--------------------------------|"<<endl;
				cout<<"\t\t| Please Add Some Activities     |"<<endl;
				cout<<"\t\t|--------------------------------|"<<endl;
			}
			cout<<"\t\t|--------------------------------|"<<endl;
			cout<<"\t\t|:-: ";
		}
	}

		
		void activity1_display(){

			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
			string w;

			while(getline(myfile,w)){
				myvector.push_back(w);
			}
			myfile.close();
		}
			
		
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your first    |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[0]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: "; 
			
		
		}
		
		
			void activity2_display(){

			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
			string w;

			while(getline(myfile,w)){
				myvector.push_back(w);
			}
			myfile.close();
		}

			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your second   |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|   	1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[1]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: ";
		
		}
		
		
			void activity3_display(){

			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
			string w;

			while(getline(myfile,w)){
				myvector.push_back(w);
			}
			myfile.close();
			}


			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your third    |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|   	1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[2]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: "; 
		
		}

		
			void activity4_display(){
			
			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
			string w;

			while(getline(myfile,w)){
				myvector.push_back(w);
			}
			myfile.close();
		}
			
		
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your forth    |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|   	1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[3]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: "; 
		
		}


			void activity5_display(){
			
			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
			string w;

			while(getline(myfile,w)){
				myvector.push_back(w);
			}
			myfile.close();
		}
			
		
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your forth    |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|   	1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[4]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: "; 
		
		}

		
			void activity6_display(){
			
			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
			string w;

			while(getline(myfile,w)){
				myvector.push_back(w);
			}
			myfile.close();
		}
			
		
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your forth    |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|   	1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[5]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: ";
		
		}
		
		
			void activity7_display(){
			
			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
			string w;

				while(getline(myfile,w)){
					myvector.push_back(w);
				}
				myfile.close();
			}
			
		
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your forth    |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|   	1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[6]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: "; 
		
		}


			void activity8_display(){
			
			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
				string w;

				while(getline(myfile,w)){
					myvector.push_back(w);
				}
				myfile.close();
			}


			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your forth    |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|   	1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[7]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: "; 
		
		}


			void activity9_display(){
			
			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
				string w;

				while(getline(myfile,w)){
					myvector.push_back(w);
				}
				myfile.close();
			}

			
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your forth    |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|   	1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[8]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: "; 
		
		}


			void activity10_display(){
			
			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> myvector;
			if(myfile.is_open()){
				string w;

				while(getline(myfile,w)){
					myvector.push_back(w);
				}
				myfile.close();
			}


			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t                                    \t\t\n";
			cout<<"\t\t|-----------------------------------|\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|    Hi There this is your forth    |\t\t\n";
			cout<<"\t\t|       Activity Please choose      |\t\t\n";
			cout<<"\t\t|         How you'll finish it      |\t\t\n";
			cout<<"\t\t|                                   |\t\t\n";
			cout<<"\t\t|   	1.How many hours will be       |\t\t\n";
			cout<<"\t\t|  "<<myvector[9]<<"                |\t\t\n";
			cout<<"\t\t|    2. Exit                        |\t\t\n";
			cout<<"\t\t|___________________________________|\t\t"<<endl;
			cout<<"\t\t|:-: "; 
		
		}



};
