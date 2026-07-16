#include <iostream>
#include <string>
#include <vector>
#include <list>
#include <fstream>
#include <algorithm>

//#include "add_todo_activity.h"


using namespace std;


class AddTodos{
	
	public:
		void write_activity(){
			//Here we Enter a number of new activities to add them
			//ask the user to enter the number of activties they wish to add
			cout<<"\t\t|--------------------------------|"<<endl;
			cout<<"\t\t|Enter a number of new Activities|"<<endl;
			cout<<"\t\t|								|"<<endl;
			cout<<"\t\t|--------------------------------|"<<endl;
			cout<<"\t\t|:-";
			int number_of_new_activities;
			cin >> number_of_new_activities;
			cin.ignore();
			cout<<"\t\t\t"<<endl;

			//Here we open a file in read mode
			ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
			
			vector<string> element_limit;
			if(myfile.is_open()){
				string file_elements;
				while(getline(myfile,file_elements)){
						element_limit.push_back(file_elements);
				}
				myfile.close();
			}

			//Here we open a file in write mode
			ofstream myfiles("centralBody/add_activity_L01/todo_list.txt",ios::app);

			// the next line is nothing much just for adding below
			int adding = element_limit.size();

			// here we check if the user choose  task that exits
			// the logic is: if the user select a number (number + list size) if the result is greater than list size
			// that means the they've exceeded the list capacite to store  tasks
			if((element_limit.size() + number_of_new_activities) <= 10){
				for(int i = 0;i<number_of_new_activities;++i){
					cout<<"\t\t|:-:";
						string new_activity;
						getline(cin,new_activity);
						myfiles<<new_activity<<endl;
					}
					cout<<"\t\t\t"<<endl;
			}else{
					cout<<"\t\t|-------------------------------------------------------|"<<endl;
					cout<<"\t\t|You're out of Limit only 10 activities are allowed     |"<<endl;
					cout<<"\t\t|Your List space is "<<adding<<" and you basically need |"<<endl;
					cout<<"\t\t|"<<10-adding<<" elements                               |"<<endl;
					cout<<"\t\t|-------------------------------------------------------|"<<endl;
			}

		
		
		}

		
		void delete_activity(){
                //Here we Delete the chosen todo Task
                ifstream pri_file("centralBody/add_activity_L01/todo_list.txt");

				//Here we Open the Tracking files
				//Each task has it's own task tracker
				ifstream progress_file("centralBody/display_R01/progress_track.txt");
				ifstream progress_file2("centralBody/display_R01/progress_track2.txt");
				ifstream progress_file3("centralBody/display_R01/progress_track3.txt");
				ifstream progress_file4("centralBody/display_R01/progress_track4.txt");
				ifstream progress_file5("centralBody/display_R01/progress_track5.txt");
				ifstream progress_file6("centralBody/display_R01/progress_track6.txt");
				ifstream progress_file7("centralBody/display_R01/progress_track7.txt");
				ifstream progress_file8("centralBody/display_R01/progress_track8.txt");
				ifstream progress_file9("centralBody/display_R01/progress_track9.txt");
				ifstream progress_file10("centralBody/display_R01/progress_track10.txt");

				//here we open all the task DATABASE file
				vector<string> prog1;
				if(progress_file.is_open()){
					string names;
					while(getline(progress_file,names)){
						prog1.push_back(names);
					}
				}progress_file.close();


				vector<string> prog2;
				if(progress_file2.is_open()){
					string names;
					while(getline(progress_file2,names)){
						prog2.push_back(names);
					}
				}progress_file2.close();

				vector<string> prog3;
				if(progress_file3.is_open()){
					string names;
					while(getline(progress_file3,names)){
						prog3.push_back(names);
					}
				}progress_file3.close();

				vector<string> prog4;
				if(progress_file4.is_open()){
					string names;
					while(getline(progress_file4,names)){
						prog4.push_back(names);
					}
				}progress_file4.close();

				vector<string> prog5;
				if(progress_file5.is_open()){
					string names;
					while(getline(progress_file5,names)){
						prog5.push_back(names);
					}
				}progress_file5.close();
				
				vector<string> prog6;
				if(progress_file6.is_open()){
					string names;
					while(getline(progress_file6,names)){
						prog6.push_back(names);
					}
				}progress_file6.close();
				
				vector<string> prog7;
				if(progress_file7.is_open()){
					string names;
					while(getline(progress_file7,names)){
						prog7.push_back(names);
					}
				}progress_file7.close();
				
				vector<string> prog8;
				if(progress_file8.is_open()){
					string names;
					while(getline(progress_file8,names)){
						prog8.push_back(names);
					}
				}progress_file8.close();

				vector<string> prog9;
				if(progress_file9.is_open()){
					string names;
					while(getline(progress_file9,names)){
						prog9.push_back(names);
					}
				}progress_file9.close();

				vector<string> prog10;
				if(progress_file10.is_open()){
					string names;
					while(getline(progress_file10,names)){
						prog10.push_back(names);
					}
				}progress_file10.close();
				
				

				ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
				// Here we opend a Pending file for reading

				vector<string> pending_task;
				if(delete_completed_task_from_pending.is_open()){
					string deleting_pending;
					while(getline(delete_completed_task_from_pending,deleting_pending)){
							pending_task.push_back(deleting_pending);
					}

				}delete_completed_task_from_pending.close();
				
				
                vector<string> element_prio;
                if(pri_file.is_open()){
                    //Here we open the tasks in the todo list
                    string prio_act;
                    while(getline(pri_file,prio_act)){
                        element_prio.push_back(prio_act);
                    }
                    pri_file.close();
                }


				cout<<"\t\t"<<endl;;
                if(!element_prio.empty()){
					cout<<"\t\t"<<endl;
					cout<<"\t\t|-------------------------------------------|"<<endl;
                    for(int i = 0;i<element_prio.size();++i){
                        cout<<"\t\t|"<<i+1<<"."<<element_prio[i]<<"\t\t\t\t\t|"<<endl;
                    }
					cout<<"\t\t|-------------------------------------------|";

					//Ask the User to choose what task they wish to remove from the priority list
					cout<<"\t\t"<<endl;
					cout<<"\t\t|-----------------------------------------|"<<endl;
					cout<<"\t\t|-----------------------------------------|"<<endl;
                    cout<<"\t\t|Please choose the task you wish to remove|"<<endl;
					cout<<"\t\t|                                         |"<<endl;
					cout<<"\t\t|-----------------------------------------|"<<endl; 
					cout<<"\t\t|:-: ";
                    int task;
                    cin>>task; 
					cout<<"\t\t\t"<<endl;                


                    if(task <= element_prio.size()){
						cout<<"\t\t"<<endl;
						cout<<"\t\t|---------------------|"<<endl;
						cout<<"\t\t|---------------------|"<<endl;
                        cout<<"\t\t| Deleted             |"<<endl;
						cout<<"\t\t|                     |"<<endl;
						cout<<"\t\t|---------------------|"<<endl;
						

						if(!pending_task.empty()){
							//Here we remove deleted elemet from the pending list
							for(int i =0;i<pending_task.size();++i){
								if(element_prio[task - 1] == pending_task[i]){
										pending_task.erase(remove(pending_task.begin(),pending_task.end(),pending_task[task -1]),pending_task.end());
						
								}else{
									cout<<"     "<<endl;
								}
							}
						}

						//Here we update values if a task is deleted
						// How the logic woerks, e.g (if task 1 is deleted we move the value of task 2 to task 1's place )
						// the value of progress_track2.txt is moved to progress_track.txt and so on. shift and push
						if(element_prio[0] == element_prio[task - 1]){
							if(!prog2.empty()){
							
								ofstream progress_file("centralBody/display_R01/progress_track.txt");
								progress_file<<prog2[0]<<endl;

								ofstream progress_file2("centralBody/display_R01/progress_track2.txt");
								progress_file2<<prog3[0]<<endl;

								ofstream progress_file3("centralBody/display_R01/progress_track3.txt");
								progress_file3<<prog4[0]<<endl;

								ofstream progress_file4("centralBody/display_R01/progress_track4.txt");
								progress_file4<<prog5[0]<<endl;

								ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
								progress_file5<<prog6[0]<<endl;

								ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
								progress_file6<<prog7[0]<<endl;

								ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
								progress_file7<<prog8[0]<<endl;

								ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
								progress_file8<<prog9[0]<<endl;

								ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
								progress_file9<<prog10[0]<<endl;

								ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
								progress_file10<<0<<endl;

							}


							}
							else if(element_prio[1] == element_prio[task - 1]){
								if(!prog3.empty()){

									ofstream progress_file2("centralBody/display_R01/progress_track2.txt");
									progress_file2<<prog3[0]<<endl;

									ofstream progress_file3("centralBody/display_R01/progress_track3.txt");
									progress_file3<<prog4[0]<<endl;

									ofstream progress_file4("centralBody/display_R01/progress_track4.txt");
									progress_file4<<prog5[0]<<endl;

									ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
									progress_file5<<prog6[0]<<endl;

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								}

							}else if(element_prio[2] == element_prio[task - 1]){
								if(!prog4.empty()){

									ofstream progress_file3("centralBody/display_R01/progress_track3.txt");
									progress_file3<<prog4[0]<<endl;

									ofstream progress_file4("centralBody/display_R01/progress_track4.txt");
									progress_file4<<prog5[0]<<endl;

									ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
									progress_file5<<prog6[0]<<endl;

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}

							}else if(element_prio[3] == element_prio[task - 1]){
								if(!prog5.empty()){

									ofstream progress_file4("centralBody/display_R01/progress_track4.txt");
									progress_file4<<prog5[0]<<endl;

									ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
									progress_file5<<prog6[0]<<endl;

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}

							}else if(element_prio[4] == element_prio[task - 1]){
								if(!prog6.empty()){

									ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
									progress_file5<<prog6[0]<<endl;

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}


							}else if(element_prio[5] == element_prio[task - 1]){
								if(!prog7.empty()){

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}
							}

							else if(element_prio[6] == element_prio[task - 1]){
								if(!prog8.empty()){

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}

							}else if(element_prio[7] == element_prio[task - 1]){
								if(!prog8.empty()){

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}
							}

							else if(element_prio[8] == element_prio[task - 1]){
								if(!prog2.empty()){
									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}
							}
							else if(element_prio[9] == element_prio[task - 1]){
								if(!prog2.empty()){
									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}
							}
							

						//Here we remove the element/task from the todo list
						element_prio.erase(element_prio.begin() + (task - 1));
						
						
                    }else{
						cout<<"\t\t"<<endl;
						cout<<"\t\t|--------------------------------------|"<<endl;
						cout<<"\t\t|--------------------------------------|"<<endl;
                        cout<<"\t\t|You Choose a Task Not In The Todo List|"<<endl;
						cout<<"\t\t|                                      |"<<endl;
						cout<<"\t\t|--------------------------------------|"<<endl;
                    }

					// todo list file in write mode
					// we add the remaining tasks back into the todo list
					ofstream myfile("centralBody/add_activity_L01/todo_list.txt");
					for(int i =0;i<element_prio.size();++i){
						myfile<<element_prio[i]<<endl;
						
					}
					
					ofstream delete_pending("centralBody/add_activity_L01/Pending_task.txt");

					//Here add the remaining panding tasks
					if(!pending_task.empty()){
						for(int i =0;i<pending_task.size();++i){
							delete_pending<<pending_task[i]<<endl;
								
							}
					}

                }else{
					cout<<"\t\t"<<endl;
					cout<<"\t\t|--------------------------------|"<<endl;
					cout<<"\t\t|--------------------------------|"<<endl;
                    cout<<"\t\t| No Task to Delete              |"<<endl;
					cout<<"\t\t|                                |"<<endl;
					cout<<"\t\t|--------------------------------|"<<endl;
                }
				

		}


		void pending_tasks(){
			//Here we just show if there any pending tasks
			cout<<"\t\t"<<endl;
			cout<<"\t\t|--------------------------------|"<<endl;
			cout<<"\t\t|--------------------------------|"<<endl;
			cout<<"\t\t| Here are the Pending tasks     |"<<endl;
			cout<<"\t\t|--------------------------------|"<<endl;
			ifstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
			
			vector<string> mypending_tasks;
			if(pending_task_file.is_open()){
				string pending_task;
				while(getline(pending_task_file,pending_task)){
						mypending_tasks.push_back(pending_task);
				}
				pending_task_file.close();
			}

			cout<<"\t\t"<<endl;
			cout<<"\t\t|------------------------------------------|"<<endl;
			cout<<"\t\t|------------------------------------------|"<<endl;
			if(!mypending_tasks.empty()){
				for(int i=0;i<mypending_tasks.size();++i){
					cout<<"\t\t|"<<i+1<<"."<<mypending_tasks[i]<<"\t\t\t|"<<endl;
				}
			}else{
				cout<<"\t\t"<<endl;
				cout<<"\t\t|-----------------------------------------|"<<endl;
				cout<<"\t\t|-----------------------------------------|"<<endl; 
				cout<<"\t\t| There are No! pending Tasks             |"<<endl;
				cout<<"\t\t| Please Start a Task they will show      |"<<endl; 
				cout<<"\t\t|-----------------------------------------|"<<endl; 
			}
			cout<<"\t\t|------------------------------------------|"<<endl;

		}


		void push_back_completed(int check_num){

				//Here we Open the Tracking files
				ifstream progress_file("centralBody/display_R01/progress_track.txt");
				ifstream progress_file2("centralBody/display_R01/progress_track2.txt");
				ifstream progress_file3("centralBody/display_R01/progress_track3.txt");
				ifstream progress_file4("centralBody/display_R01/progress_track4.txt");
				ifstream progress_file5("centralBody/display_R01/progress_track5.txt");
				ifstream progress_file6("centralBody/display_R01/progress_track6.txt");
				ifstream progress_file7("centralBody/display_R01/progress_track7.txt");
				ifstream progress_file8("centralBody/display_R01/progress_track8.txt");
				ifstream progress_file9("centralBody/display_R01/progress_track9.txt");
				ifstream progress_file10("centralBody/display_R01/progress_track10.txt");

				//Here we perform the same shift and push, check the delete_activity() method

				vector<string> prog1;
				if(progress_file.is_open()){
					string names;
					while(getline(progress_file,names)){
						prog1.push_back(names);
					}
				}progress_file.close();


				vector<string> prog2;
				if(progress_file2.is_open()){
					string names;
					while(getline(progress_file2,names)){
						prog2.push_back(names);
					}
				}progress_file2.close();

				vector<string> prog3;
				if(progress_file3.is_open()){
					string names;
					while(getline(progress_file3,names)){
						prog3.push_back(names);
					}
				}progress_file3.close();

				vector<string> prog4;
				if(progress_file4.is_open()){
					string names;
					while(getline(progress_file4,names)){
						prog4.push_back(names);
					}
				}progress_file4.close();

				vector<string> prog5;
				if(progress_file5.is_open()){
					string names;
					while(getline(progress_file5,names)){
						prog5.push_back(names);
					}
				}progress_file5.close();
				
				vector<string> prog6;
				if(progress_file6.is_open()){
					string names;
					while(getline(progress_file6,names)){
						prog6.push_back(names);
					}
				}progress_file6.close();
				
				vector<string> prog7;
				if(progress_file7.is_open()){
					string names;
					while(getline(progress_file7,names)){
						prog7.push_back(names);
					}
				}progress_file7.close();
				
				vector<string> prog8;
				if(progress_file8.is_open()){
					string names;
					while(getline(progress_file8,names)){
						prog8.push_back(names);
					}
				}progress_file8.close();

				vector<string> prog9;
				if(progress_file9.is_open()){
					string names;
					while(getline(progress_file9,names)){
						prog9.push_back(names);
					}
				}progress_file9.close();

				vector<string> prog10;
				if(progress_file10.is_open()){
					string names;
					while(getline(progress_file10,names)){
						prog10.push_back(names);
					}
				}progress_file10.close();

		
						//This updates if the task is completed
						//View the activity function in the main.cpp under 100% check. in (if >= 100){} statement
						if(check_num == 1){
							if(!prog2.empty()){
								ofstream progress_file("centralBody/display_R01/progress_track.txt");
								progress_file<<prog2[0]<<endl;

								ofstream progress_file2("centralBody/display_R01/progress_track2.txt");
								progress_file2<<prog3[0]<<endl;

								ofstream progress_file3("centralBody/display_R01/progress_track3.txt");
								progress_file3<<prog4[0]<<endl;

								ofstream progress_file4("centralBody/display_R01/progress_track4.txt");
								progress_file4<<prog5[0]<<endl;

								ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
								progress_file5<<prog6[0]<<endl;

								ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
								progress_file6<<prog7[0]<<endl;

								ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
								progress_file7<<prog8[0]<<endl;

								ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
								progress_file8<<prog9[0]<<endl;

								ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
								progress_file9<<prog10[0]<<endl;

								ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
								progress_file10<<0<<endl;

							}


							}
							
							
							else if(check_num == 2){
								if(!prog3.empty()){

									ofstream progress_file2("centralBody/display_R01/progress_track2.txt");
									progress_file2<<prog3[0]<<endl;

									ofstream progress_file3("centralBody/display_R01/progress_track3.txt");
									progress_file3<<prog4[0]<<endl;

									ofstream progress_file4("centralBody/display_R01/progress_track4.txt");
									progress_file4<<prog5[0]<<endl;

									ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
									progress_file5<<prog6[0]<<endl;

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								}

							}
							
							
							else if(check_num == 3){
								if(!prog4.empty()){

									ofstream progress_file3("centralBody/display_R01/progress_track3.txt");
									progress_file3<<prog4[0]<<endl;

									ofstream progress_file4("centralBody/display_R01/progress_track4.txt");
									progress_file4<<prog5[0]<<endl;

									ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
									progress_file5<<prog6[0]<<endl;

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}

							}
							
							
							else if(check_num == 4){
								if(!prog5.empty()){

									ofstream progress_file4("centralBody/display_R01/progress_track4.txt");
									progress_file4<<prog5[0]<<endl;

									ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
									progress_file5<<prog6[0]<<endl;

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}

							}
							
							
							else if(check_num == 5){
								if(!prog6.empty()){

									ofstream progress_file5("centralBody/display_R01/progress_track5.txt");
									progress_file5<<prog6[0]<<endl;

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}


							}
							
							
							else if(check_num == 6){
								if(!prog7.empty()){

									ofstream progress_file6("centralBody/display_R01/progress_track6.txt");
									progress_file6<<prog7[0]<<endl;

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}
							}

							
							else if(check_num == 7){
								if(!prog8.empty()){

									ofstream progress_file7("centralBody/display_R01/progress_track7.txt");
									progress_file7<<prog8[0]<<endl;

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}

							
							}
							
							
							else if(check_num == 8){
								if(!prog8.empty()){

									ofstream progress_file8("centralBody/display_R01/progress_track8.txt");
									progress_file8<<prog9[0]<<endl;

									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}
							}


							else if(check_num == 9){
								if(!prog2.empty()){
									ofstream progress_file9("centralBody/display_R01/progress_track9.txt");
									progress_file9<<prog10[0]<<endl;

									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}
							}


							else if(check_num == 10){
								if(!prog2.empty()){
									ofstream progress_file10("centralBody/display_R01/progress_track10.txt");
									progress_file10<<0<<endl;

								
								}
							
							
							}
							
			
			}



};
