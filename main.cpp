/*
AUTHOR SEAMAN MAANYA

*/




#include <iostream>
#include "centralBody/centralbody.cpp"
#include <string>
#include <vector>
#include <sstream>
#include <algorithm>
#include <map>


using namespace std;


void call_main_display();


void first_activity(){

	int choice;
	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity1_display();
	cin>>choice;


	if(choice == 1){

		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the completed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");

		//Here we in write mode, hance we write to the pending_task list
		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		
		
		// Here we opend a Pending file for reading
		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();


		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}


		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

		// Here we convert string to int
		stringstream to_int;
		to_int << track_progress[0];
		int new_int = 0;
		to_int >> new_int;	


		int hours;
		cout<<"                                     "<<endl;
		cout<<"\t\t|--------------------------------|"<<endl;
		cout<<"\t\t| Enter Hours:                   |"<<endl;
		cout<<"\t\t|--------------------------------|"<<endl;
		cout<<"\t\t|:-: ";
		cin>>hours;
		cin.ignore();
		cout<<"\t\t\t"<<endl;
		cout<<"                                      "<<endl;
		
		//Here we calculate time
		int p = (hours/2) + new_int;


		//Here we remove the task from the pending list, if task will not completed will put it back
		string activity_to_remove = myactive[0];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());

		//Here we check if the user works over 100% and set progress back to zero
		//and work on showing 100% instead of 120% or 110% etc.
		if(p >= 100){
			//Here (ifstream) and (ofstream) are used frequently to programe bugs
			//instead of using one file for reading and writing

			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track.txt");
			
			completed_task<<myactive[0]<<endl;

			if(p > 100){

				//here we perform a logic for displaying 100% to the user
				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;
				cout<<"                                     "<<endl;
				cout<<"\t\t|---------------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<all_percent<<"%  |"<<endl;
				cout<<"\t\t|                                             |"<<endl;
				cout<<"\t\t|---------------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[0]),myactive.end());

			}else{
				cout<<"                                     "<<endl;
				cout<<"\t\t|-------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<p<<"%    |"<<endl;
				cout<<"\t\t|                                     |"<<endl;
				cout<<"\t\t|-------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[0]),myactive.end());
				//here we remove from the pending list	
			}
			
			//Here we add the remaining task back in the todo list
			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}

			// here we put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}

			prog_file<<0<<endl;
			p = 0;

			// here we set the values for pending task correctly 
			int value = 1;
			central_left_object.correct_pending_value(value);

			call_main_display();
			
		}
		
		// if task not completed, Here we add the task back to the pending list
		ofstream prog_file("centralBody/display_R01/progress_track.txt");
		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[0]);

		for(int i =0;i<pending_task.size();++i){
			pending_task_file<<pending_task[i]<<endl;
		}

		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}
	
	else if (choice == 2){
		cout<<"\t\t|--------------------------------|"<<endl;
		cout<<"\t\t| You're back to main Menu       |"<<endl;
		cout<<"\t\t|--------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}
	else{
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"\t\t|  Invalid Input?                             |"<<endl;
		cout<<"\t\t|  You should choose the hours you're willing |"<<endl;
		cout<<"\t\t|  to spend on an activity                    |"<<endl;
		cout<<"\t\t|                                             |"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		call_main_display();
	}
	
}


void second_activity(){

	int choice;

	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity2_display();
	cin>>choice;

	if(choice == 1){
		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track2.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the competed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");
		
		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		// Here we opend a Pending file for reading

		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();

		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}
		
		
		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

	
		
		stringstream to_int;
		to_int << track_progress[0];
		int new_int = 0;
		to_int >> new_int;			
		

		int hours;
		cout<<"                                     "<<endl;
		cout<<"\t\t|-------------------------------|"<<endl;
		cout<<"\t\t| Enter Hours:                  |"<<endl;
		cout<<"\t\t|                               |"<<endl;
		cout<<"\t\t|-------------------------------|"<<endl;
		cout<<"\t\t|:-:";
		cin>>hours;
		cout<<"\t\t\t"<<endl;
		int p = (hours/2) + new_int;


		string activity_to_remove = myactive[1];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());

		
		//Here we check if the user works over 100% and set progress back to zero
		if(p >= 100){
			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track2.txt");
			
			completed_task<<myactive[1]<<endl;
			if(p > 100){
				//ifstream delete_pending_task("centralBody/add_activity_L01/Pending_task.txt");

				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;
				cout<<"                                     "<<endl;
				cout<<"\t\t|---------------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<all_percent<<"%  |"<<endl;
				cout<<"\t\t|                                             |"<<endl;
				cout<<"\t\t|---------------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[1]),myactive.end());


			}else{
				cout<<"                                     "<<endl;
				cout<<"\t\t|---------------------------------------|"<<endl;
				cout<<"\t\t|You completed Your Task "<<p<<"%       |"<<endl;
				cout<<"\t\t|                                       |"<<endl;
				cout<<"\t\t|---------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[1]),myactive.end());

			}

			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}
			
			// here put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}
			
			prog_file<<0<<endl;
			p = 0;

			int value = 2;
			central_left_object.correct_pending_value(value);
			call_main_display();

		}

		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[1]);

		for(int i =0;i<pending_task.size();++i){
			pending_task_file<<pending_task[i]<<endl;
		}

		//here update the progress in percent
		ofstream prog_file("centralBody/display_R01/progress_track2.txt");
		
		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}
	
	else if (choice == 2){
		call_main_display();
		
	}
	else{
		cout<<"\t\t|------------------------------------------------|"<<endl;
		cout<<"\t\t|------------------------------------------------|"<<endl;
		cout<<"\t\t| Invalid Input?                                 |"<<endl;
		cout<<"\t\t| You should choose the hours you're willing     |"<<endl;
		cout<<"\t\t| to spend on an activity                        |"<<endl;
		cout<<"\t\t|------------------------------------------------|"<<endl;
		call_main_display();
	}
	
}


void third_activity(){
	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity3_display();
	
	int choice;
	cin>>choice;

	if(choice == 1){
		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track3.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the competed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");

		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		// Here we opend a Pending file for reading

		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();

		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}
		
		
		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

		int new_int = 0;
		if(!track_progress.empty()){
			stringstream to_int;
			to_int << track_progress[0];
			int new_int = 0;
			to_int >> new_int;			
		}

		int hours;
		cout<<"                                     "<<endl;
		cout<<"\t\t|---------------------------------|"<<endl;
		cout<<"\t\t| Enter Hours:                    |"<<endl;
		cout<<"\t\t|                                 |"<<endl;
		cout<<"\t\t|---------------------------------|"<<endl;
		cout<<"\t\t|:-:";
		cin>>hours;
		cout<<"\t\t\t"<<endl;
		int p = (hours/2) + new_int;
		
		
		string activity_to_remove = myactive[2];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());

		//Here we check if the user works over 100% and set progress back to zero
		if(p >= 100){
			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track3.txt");
			
			completed_task<<myactive[2]<<endl;
			if(p > 100){
				//ifstream delete_pending_task("centralBody/add_activity_L01/Pending_task.txt");

				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;
				cout<<"                                     "<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"\t\t|                                              |"<<endl;
				cout<<"\t\t| You completed Your Task   "<<all_percent<<"% |"<<endl;
				cout<<"\t\t|                                              |"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[2]),myactive.end());

			}else{
				cout<<"                                     "<<endl;
				cout<<"\t\t|-------------------------------------------|"<<endl;
				cout<<"\t\t|-------------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<p<<"%          |"<<endl;
				cout<<"\t\t|                                           |"<<endl;
				cout<<"\t\t|-------------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[2]),myactive.end());

			}

			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}

			// here put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}
			
			prog_file<<0<<endl;
			p = 0;

			int value = 4;
			central_left_object.correct_pending_value(value);
			call_main_display();

		}

		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[2]);

		for(int i =0;i<pending_task.size();++i){
			pending_task_file<<pending_task[i]<<endl;
		}

		ofstream prog_file("centralBody/display_R01/progress_track3.txt");

		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}		
	
	
	else if (choice == 2){
		call_main_display();
		
	}
	else{
		cout<<"                                     "<<endl;
		cout<<"\t\t|--------------------------------------------|"<<endl;
		cout<<"\t\t|--------------------------------------------|"<<endl;
		cout<<"\t\t| Invalid Input?                             |"<<endl;
		cout<<"\t\t| You should choose the hours you're willing |"<<endl;
		cout<<"\t\t| to spend on an activity                    |"<<endl;
		cout<<"\t\t|--------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		call_main_display();
	}
}


void fouth_activity(){
	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity4_display();

	int choice;
	cin>>choice;

	if(choice == 1){
		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track4.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the competed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");

		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		// Here we opend a Pending file for reading

		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();

		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}
		
		
		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

		int new_int = 0;
		if(!track_progress.empty()){
			stringstream to_int;
			to_int << track_progress[0];
			int new_int = 0;
			to_int >> new_int;			
		}else{
			stringstream to_int;
			to_int << 0;
			int new_int = 0;
			to_int >> new_int;
		}


		int hours;
		cout<<"                                     "<<endl;
		cout<<"\t\t|--------------|"<<endl;
		cout<<"\t\t| Enter Hours: |"<<endl;
		cout<<"\t\t|--------------|"<<endl;
		cout<<"\t\t|:-:";
		cin>>hours;
		cout<<"\t\t\t"<<endl;
		cout<<"                                     "<<endl;


		int p = (hours/2) + new_int;

		string activity_to_remove = myactive[3];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());

		
		//Here we check if the user works over 100% and set progress back to zero
		if(p >= 100){
			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track4.txt");
			
			completed_task<<myactive[3]<<endl;
			if(p > 100){

				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;
				cout<<"                                     "<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"\t\t|You completed Your Task "<<all_percent<<"%    |"<<endl;
				cout<<"\t\t|                                              |"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[3]),myactive.end());

			}else{
				cout<<"                                     "<<endl;
				cout<<"\t\t|--------------------------------------|"<<endl;
				cout<<"\t\t|--------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<p<<"%     |"<<endl;
				cout<<"\t\t|                                      |"<<endl;
				cout<<"\t\t|--------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[3]),myactive.end());
			}

			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}
			
			// here put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}
			
			prog_file<<0<<endl;
			p = 0;

			int value = 4;
			central_left_object.correct_pending_value(value);
			call_main_display();

		}

		ofstream prog_file("centralBody/display_R01/progress_track4.txt");
		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[3]);

		for(int i =0;i<pending_task.size();++i){
			pending_task_file<<pending_task[i]<<endl;
		}
		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}
	
	else if (choice == 2){
		call_main_display();
		
	}
	else{
		cout<<"                                     "<<endl;
		cout<<"\t\t|--------------------------------------------|"<<endl;
		cout<<"\t\t| Invalid Input?                             |"<<endl;
		cout<<"\t\t| You should choose the hours you're willing |"<<endl;
		cout<<"\t\t| to spend on an activity                    |"<<endl;
		cout<<"\t\t|                                            |"<<endl;
		cout<<"\t\t|--------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		call_main_display();
	}
	
}


void fith_activity(){
	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity5_display();

	int choice;
	cin>>choice;

	if(choice == 1){
		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track5.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the competed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");

		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		// Here we opend a Pending file for reading

		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();

		
		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}
		
		
		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

		int new_int = 0;
		if(!track_progress.empty()){
			stringstream to_int;
			to_int << track_progress[0];
			int new_int = 0;
			to_int >> new_int;			
		}else{
			stringstream to_int;
			to_int << 0;
			int new_int = 0;
			to_int >> new_int;
		}


		int hours;
		cout<<"\t\t"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t| Enter Hours:         |"<<endl;
		cout<<"\t\t|					  |"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t|:-:";
		cin>>hours;
		cout<<"\t\t\t"<<endl;

		int p = (hours/2) + new_int;
		
		string activity_to_remove = myactive[4];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());
		
		//Here we check if the user works over 100% and set progress back to zero
		if(p >= 100){
			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track5.txt");
			
			completed_task<<myactive[4]<<endl;
			if(p > 100){

				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;
				cout<<"                                     "<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<all_percent<<"%   |"<<endl;
				cout<<"\t\t|                                              |"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[4]),myactive.end());

			}else{
				cout<<"                                     "<<endl;
				cout<<"\t\t|-----------------------------------------|"<<endl;
				cout<<"\t\t|-----------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<p<<"%        |"<<endl;
				cout<<"\t\t|                                         |"<<endl;
				cout<<"\t\t|-----------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[4]),myactive.end());

			}

			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}
			// here put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}
			
			prog_file<<0<<endl;
			p = 0;

			int value = 5;
			central_left_object.correct_pending_value(value);
			call_main_display();

		}

		ofstream prog_file("centralBody/display_R01/progress_track5.txt");
		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[4]);

		for(int i =0;i<pending_task.size();++i){
			pending_task_file<<pending_task[i]<<endl;
		}


		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}
	
	else if (choice == 2){
		call_main_display();
		
	}
	else{
		cout<<"                                     "<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"\t\t| Invalid Input?                              |"<<endl;
		cout<<"\t\t| You should choose the hours you're willing  |"<<endl;
		cout<<"\t\t| to spend on an activity                     |"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		call_main_display();
	}
	
}


void sixth_activity(){
	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity6_display();

	int choice;
	cin>>choice;

	if(choice == 1){
		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track6.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the competed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");
		
		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		// Here we opend a Pending file for reading

		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();

		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}
		
		
		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

		int new_int = 0;
		if(!track_progress.empty()){
			stringstream to_int;
			to_int << track_progress[0];
			int new_int = 0;
			to_int >> new_int;			
		}else{
			stringstream to_int;
			to_int << 0;
			int new_int = 0;
			to_int >> new_int;
		}


		int hours;
		cout<<"                                     "<<endl;
		cout<<"\t\t|-----------------|"<<endl;
		cout<<"\t\t| Enter Hours:    |"<<endl;
		cout<<"\t\t|                 |"<<endl;
		cout<<"\t\t|-----------------|"<<endl;
		cout<<"\t\t|:-:";
		cin>>hours;
		cout<<"\t\t\t"<<endl;

		int p = (hours/2) + new_int;

		string activity_to_remove = myactive[5];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());
		
		//Here we check if the user works over 100% and set progress back to zero
		if(p >= 100){
			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track6.txt");
			
			completed_task<<myactive[5]<<endl;
			if(p > 100){
				//ifstream delete_pending_task("centralBody/add_activity_L01/Pending_task.txt");

				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;
				cout<<"                                     "<<endl;
				cout<<"\t\t|---------------------------------------------|"<<endl;
				cout<<"\t\t|---------------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<all_percent<<"%  |"<<endl;
				cout<<"\t\t|                                             |"<<endl;
				cout<<"\t\t|---------------------------------------------|"<<endl;
				cout<<"                                     "<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[5]),myactive.end());
				

			}else{
				cout<<"                                     "<<endl;
				cout<<"\t\t|-------------------------------------|"<<endl;
				cout<<"\t\t|-------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<p<<"%    |"<<endl;
				cout<<"\t\t|                                     |"<<endl;
				cout<<"\t\t|-------------------------------------|"<<endl;
				cout<<"                                      "<<endl;
				

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[5]),myactive.end());
			
			}

			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}
			// here put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}
			
			prog_file<<0<<endl;
			p = 0;

			int value = 6;
			central_left_object.correct_pending_value(value);
			call_main_display();

		}

		ofstream prog_file("centralBody/display_R01/progress_track6.txt");
		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[5]);

		for(int i =0;i<pending_task.size();++i){
			pending_task_file<<pending_task[i]<<endl;
		}

		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}
	
	else if (choice == 2){
		call_main_display();
		
	}
	else{
		cout<<"                                             "<<endl;
		cout<<"\t\t|-----------------------------------------------|"<<endl;
		cout<<"\t\t| Invalid Input?                                |"<<endl;
		cout<<"\t\t| You should choose the hours you're willing    |"<<endl;
		cout<<"\t\t| to spend on an activity                       |"<<endl;
		cout<<"\t\t|-----------------------------------------------|"<<endl;
		cout<<"                                               "<<endl;
		call_main_display();
	}
	
}


void seventh_activity(){
	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity7_display();

	int choice;
	cin>>choice;

	if(choice == 1){
		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track7.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the competed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");

		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		// Here we opend a Pending file for reading

		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();

		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}
		
		
		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

		int new_int = 0;
		if(!track_progress.empty()){
			stringstream to_int;
			to_int << track_progress[0];
			int new_int = 0;
			to_int >> new_int;			
		}else{
			stringstream to_int;
			to_int << 0;
			int new_int = 0;
			to_int >> new_int;
		}


		int hours;
		cout<<"								"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t| Enter Hours:         |"<<endl;
		cout<<"\t\t|                      |"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t|:-:";
		cin>>hours;
		cout<<"\t\t\t"<<endl;

		int p = (hours/2) + new_int;

		string activity_to_remove = myactive[6];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());
		
		//Here we check if the user works over 100% and set progress back to zero
		if(p >= 100){
			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track7.txt");
			
			completed_task<<myactive[6]<<endl;
			if(p > 100){
				//ifstream delete_pending_task("centralBody/add_activity_L01/Pending_task.txt");

				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;

				cout<<"							"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<all_percent<<"%   |"<<endl;
				cout<<"\t\t|                                              |"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;


				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[6]),myactive.end());
			}else{
				cout<<"							"<<endl;
				cout<<"\t\t|----------------------------------------|"<<endl;
				cout<<"\t\t|----------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<p<<"%       |"<<endl;
				cout<<"\t\t|                                        |"<<endl;
				cout<<"\t\t|----------------------------------------|"<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[6]),myactive.end());

			}

			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}
			// here put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}
			
			prog_file<<0<<endl;
			p = 0;

			int value = 7;
			central_left_object.correct_pending_value(value);
			call_main_display();

		}

		ofstream prog_file("centralBody/display_R01/progress_track7.txt");
		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[6]);

		for(int i =0;i<pending_task.size();++i){
			pending_task_file<<pending_task[i]<<endl;
		}

		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}
	
	else if (choice == 2){
		call_main_display();
		
	}
	else{
		cout<<"							"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"\t\t| Invalid Input?                              |"<<endl;
		cout<<"\t\t| You should choose the hours you're willing  |"<<endl;
		cout<<"\t\t| to spend on an activity                     |"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"							"<<endl;
		call_main_display();
	}
	
}


void eighth_activity(){
	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity8_display();

	int choice;
	cin>>choice;

	if(choice == 1){
		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track8.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the competed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");

		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		// Here we opend a Pending file for reading

		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();

		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}
		
		
		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

		int new_int = 0;
		if(!track_progress.empty()){
			stringstream to_int;
			to_int << track_progress[0];
			int new_int = 0;
			to_int >> new_int;			
		}else{
			stringstream to_int;
			to_int << 0;
			int new_int = 0;
			to_int >> new_int;
		}


		int hours;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t| Enter Hours:         |"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t|:-:";
		cin>>hours;
		cout<<"\t\t"<<endl;

		int p = (hours/2) + new_int;

		string activity_to_remove = myactive[7];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());
				
		//Here we check if the user works over 100% and set progress back to zero
		if(p >= 100){
			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track8.txt");
			
			completed_task<<myactive[7]<<endl;
			if(p > 100){
				//ifstream delete_pending_task("centralBody/add_activity_L01/Pending_task.txt");

				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;
				cout<<"								"<<endl;
				cout<<"\t\t|------------------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<all_percent<<"%     |"<<endl;
				cout<<"\t\t|                                                |"<<endl;
				cout<<"\t\t|------------------------------------------------|"<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[7]),myactive.end());

			}else{
				cout<<"							"<<endl;
				cout<<"\t\t|---------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<p<<"%      |"<<endl;
				cout<<"\t\t|                                       |"<<endl;
				cout<<"\t\t|---------------------------------------|"<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[7]),myactive.end());

			}

			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}
			// here put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}
			
			prog_file<<0<<endl;
			p = 0;

			int value = 8;
			central_left_object.correct_pending_value(value);
			call_main_display();

		}

		ofstream prog_file("centralBody/display_R01/progress_track8.txt");
		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[7]);

		for(int i =0;i<pending_task.size();++i){
			pending_task_file<<pending_task[i]<<endl;
		}

		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
	}
	
	else if (choice == 2){
		call_main_display();
		
	}
	else{
		cout<<"					"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"\t\t| Invalid Input?                              |"<<endl;
		cout<<"\t\t| You should choose the hours you're willing  |"<<endl;
		cout<<"\t\t| to spend on an activity                     |"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		call_main_display();
	}
	
}


void nineth_activity(){
	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity9_display();

	int choice;
	cin>>choice;

	if(choice == 1){
		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track9.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the competed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");

		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		// Here we opend a Pending file for reading

		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();

		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}
		
		
		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

		int new_int = 0;
		if(!track_progress.empty()){
			stringstream to_int;
			to_int << track_progress[0];
			int new_int = 0;
			to_int >> new_int;			
		}else{
			stringstream to_int;
			to_int << 0;
			int new_int = 0;
			to_int >> new_int;
		}


		int hours;
		cout<<"				"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t| Enter Hours:         |"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t|:-:";
		cin>>hours;
		cout<<"\t\t"<<endl;

		int p = (hours/2) + new_int;

		string activity_to_remove = myactive[8];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());
			
		//Here we check if the user works over 100% and set progress back to zero
		if(p >= 100){
			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track9.txt");
			
			completed_task<<myactive[8]<<endl;
			if(p > 100){
				//ifstream delete_pending_task("centralBody/add_activity_L01/Pending_task.txt");

				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;
				cout<<"\t\t"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<all_percent<<"%   |"<<endl;
				cout<<"\t\t|                                              |"<<endl;
				cout<<"\t\t|----------------------------------------------|"<<endl;
				cout<<"     							"<<endl;
				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[8]),myactive.end());

			}else{
				cout<<"\t\t"<<endl;
				cout<<"\t\t|-------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<p<<"%    |"<<endl;
				cout<<"\t\t|                                     |"<<endl;
				cout<<"\t\t|-------------------------------------|"<<endl;
				cout<<"\t\t"<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[8]),myactive.end());

			}

			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}
			// here put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}
			
			prog_file<<0<<endl;
			p = 0;

			int value = 9;
			central_left_object.correct_pending_value(value);
			call_main_display();

		}

		ofstream prog_file("centralBody/display_R01/progress_track9.txt");
		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[8]);

		for(int i =0;i<pending_task.size();++i){

			pending_task_file<<pending_task[i]<<endl;
		}

		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}
	
	else if (choice == 2){
		call_main_display();
		
	}
	else{
		cout<<"\t\t"<<endl;
		cout<<"\t\t|--------------------------------------------|"<<endl;
		cout<<"\t\t| Invalid Input?                             |"<<endl;
		cout<<"\t\t| You should choose the hours you're willing |"<<endl;
		cout<<"\t\t| to spend on an activity                    |"<<endl;
		cout<<"\t\t|--------------------------------------------|"<<endl;
		cout<<"\t\t"<<endl;
		call_main_display();
	}
	
}


void tenth_activity(){

	CentralBodyRight central_object;
	CentralBodyLeft central_left_object;
	central_object.get_activity10_display();

	int choice;
	cin>>choice;

	if(choice == 1){
		//Here we Open the Tracking file
		ifstream progress_file("centralBody/display_R01/progress_track10.txt");

		//Here we are in read mode, hance we read the todo_list.txt
		//and To delete the competed task
		ifstream todo_file("centralBody/add_activity_L01/todo_list.txt");

		ifstream delete_completed_task_from_pending("centralBody/add_activity_L01/Pending_task.txt");
		// Here we opend a Pending file for reading

		vector<string> pending_task;
		if(delete_completed_task_from_pending.is_open()){
			string deleting_pending;
			while(getline(delete_completed_task_from_pending,deleting_pending)){
					pending_task.push_back(deleting_pending);
			}

		}delete_completed_task_from_pending.close();

		vector<string> track_progress;
		if(progress_file.is_open()){
			//This reads the tracking file
			string pro_gs;
			while (getline(progress_file,pro_gs)){
				track_progress.push_back(pro_gs);
			}
			progress_file.close();
		}
		
		
		vector<string> myactive;
		if(todo_file.is_open()){
			//This reads the todo list file
			string activity;
			while(getline(todo_file,activity)){
				myactive.push_back(activity);
			}
			todo_file.close();
		}

		int new_int = 0;
		if(!track_progress.empty()){
			stringstream to_int;
			to_int << track_progress[0];
			int new_int = 0;
			to_int >> new_int;			
		}

		int hours;
		cout<<"\t\t"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t| Enter Hours:         |"<<endl;
		cout<<"\t\t|----------------------|"<<endl;
		cout<<"\t\t|:-:";
		cin>>hours;
		cout<<"\t\t"<<endl;

		int p = (hours/2) + new_int;

		string activity_to_remove = myactive[9];
		pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());
		
		//Here we check if the user works over 100% and set progress back to zero
		if(p >= 100){
			ofstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt",ios::app);
			ofstream todo_file("centralBody/add_activity_L01/todo_list.txt");
			ofstream prog_file("centralBody/display_R01/progress_track10.txt");
			
			completed_task<<myactive[6]<<endl;
			if(p > 100){
				//ifstream delete_pending_task("centralBody/add_activity_L01/Pending_task.txt");

				int percent = p - 100;
				int percent2 = 100 - percent;
				int all_percent = percent+percent2;
				cout<<"\t\t"<<endl;
				cout<<"\t\t|-----------------------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<all_percent<<"%    |"<<endl;
				cout<<"\t\t|                                               |"<<endl;
				cout<<"\t\t|-----------------------------------------------|"<<endl;
				cout<<"\t\t"<<endl;

				//Here we delete the completed Task from the todo_list
				myactive.erase(remove(myactive.begin(),myactive.end(),myactive[9]),myactive.end());

			}else{
				cout<<"\t\t"<<endl;
				cout<<"\t\t|----------------------------------|"<<endl;
				cout<<"\t\t| You completed Your Task "<<p<<"% |"<<endl;
				cout<<"\t\t|                                  |"<<endl;
				cout<<"\t\t|----------------------------------|"<<endl;
				cout<<"\t\t"<<endl;
				// here we remove the task from the pending list
				string activity_to_remove = myactive[9];
				pending_task.erase(remove(pending_task.begin(),pending_task.end(),activity_to_remove),pending_task.end());

			}

			for(int i = 0;i<myactive.size();++i){
				todo_file<<myactive[i]<<endl;
			}
			// here put back the remaining pending task if any
			ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");

			if(!pending_task.empty()){
				for(int i =0;i<pending_task.size();++i){
					pending_task_file<<pending_task[i]<<endl;
				}
			}
			
			prog_file<<0<<endl;
			p = 0;

			int value = 10;
			central_left_object.correct_pending_value(value);
			call_main_display();

		}

		ofstream prog_file("centralBody/display_R01/progress_track10.txt");
		ofstream pending_task_file("centralBody/add_activity_L01/Pending_task.txt");
		pending_task.push_back(myactive[9]);

		for(int i =0;i<pending_task.size();++i){
			pending_task_file<<pending_task[i]<<endl;
		}

		prog_file<<p<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|            This is your Activity Statistics:                   |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"\t\t|                   ACTIVITY STATISTICS                          |"<<endl;
		cout<<"\t\t|Your next Activity has "<<(hours*2)/2<<":00:00Hours to finish   |"<<endl;
		cout<<"\t\t|Your Progress is "<<p<<"%                                       |"<<endl;
		cout<<"\t\t|Your Task is Now pending you can complete it leter              |"<<endl;
		cout<<"\t\t|Task completes in the next "<<((hours*2)/2)*2<<":00:00Hours     |"<<endl;
		cout<<"\t\t|----------------------------------------------------------------|"<<endl;
		cout<<"                                     "<<endl;
		
		call_main_display();
		
	}
	
	else if (choice == 2){
		call_main_display();
		
	}
	else{
		cout<<"\t\t"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"\t\t| Invalid Input?                              |"<<endl;
		cout<<"\t\t| You should choose the hours you're willing  |"<<endl;
		cout<<"\t\t| to spend on an activity                     |"<<endl;
		cout<<"\t\t|---------------------------------------------|"<<endl;
		cout<<"\t\t"<<endl;
		call_main_display();
	}
	
}


void call_main_display(){

	ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
	vector<string> myvector;

	if(myfile.is_open()){
	string w;

		while(getline(myfile,w)){
			myvector.push_back(w);
		}
	}
	myfile.close();
	
	CentralBodyLeft central_left_object;
	CentralBodyRight central_object;
	central_object.getmaindisplay();
	
	int choice;
	cin>>choice;
	
	if(choice <= myvector.size() or choice == 12 or choice == 13 or choice == 14 or choice == 15 or choice == 16 or choice == 17){
		switch(choice){
			case 1:
				first_activity();
				break;
			case 2:
				second_activity();
				break;
			case 3:
				third_activity();
				break;
			case 4:
				fouth_activity();
				break;
			case 5:
				fith_activity();
				break;
			case 6:
				sixth_activity();
				break;
			case 7:
				seventh_activity();
				break;
			case 8:
				eighth_activity();
				break;
			case 9:
				nineth_activity();
				break;
			case 10:
				tenth_activity();
				break;	
			case 13:
				central_left_object.adding_to_list();
				call_main_display();
				break;
			case 12:
				central_left_object.delete_from_list();
				call_main_display();
				break;
			case 14:
				cout<<"\t\t"<<endl;
				cout<<"\t\t|-----------------------|"<<endl;
				cout<<"\t\t|-----------------------|"<<endl;
				cout<<"\t\t|Press Control + C      |"<<endl;
				cout<<"\t\t|-----------------------|"<<endl;
				int in;
				cout<<"\t\t|:-:";
				cin>>in;
				cout<<"\t\t"<<endl;
				break;
			case 15:
				central_left_object.tasks_pending();
				call_main_display();
			case 16:
				central_left_object.priority_choice();
				call_main_display();
			case 17:
				central_left_object.clear_completed();
				call_main_display();
			default:
				cout<<"\t\t"<<endl;
				cout<<"\t\t|------------------------|"<<endl;
				cout<<"\t\t|------------------------|"<<endl;
				cout<<"\t\t| Invalid input          |"<<endl;
				cout<<"\t\t| Please check the input |"<<endl;
				cout<<"\t\t| List                   |"<<endl;
				cout<<"\t\t|------------------------|"<<endl;
				call_main_display();
		}

	}else{
		cout<<"\t\t"<<endl;
		cout<<"\t\t|--------------------------------------------------|"<<endl;
		cout<<"\t\t|--------------------------------------------------|"<<endl;
		cout<<"\t\t|  You have: "<<myvector.size()<<" Activities      |"<<endl;
		cout<<"\t\t|                                                  |"<<endl;
		cout<<"\t\t|  You Only need 10 tasks                          |"<<endl;
		cout<<"\t\t|  Please choose from the options                  |"<<endl;
		cout<<"\t\t|--------------------------------------------------|"<<endl;
		
		cout<<" "<<endl;
		call_main_display();
	}

}


int main(){
	call_main_display();
	
	return 0;
}
