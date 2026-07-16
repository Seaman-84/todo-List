#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <list>

//#include "priority_task.h"

using namespace std;


class PriorityTask{

    public:
        void add_priority(){
            cout<<"\t\t|-------------------------------------------------------|"<<endl;
            cout<<"\t\t| Do you wish to Add or View priority tasks             |"<<endl;
            cout<<"\t\t| Choose [1. for Add] || [2. for View] || [3. Delete]   |"<<endl;
            cout<<"\t\t|                                                       |"<<endl;
            cout<<"\t\t|-------------------------------------------------------|"<<endl;
            cout<<"\t\t|:- ";
            int ch;
            cin>>ch;
            cin.ignore();
            cout<<"\t\t"<<endl;

            if(ch == 1){
                    cout<<"\t\t|---------------------------------------------|"<<endl;
                    cout<<"\t\t| How Many Higher Priority Tasks Do You Have! |"<<endl;
                    cout<<"\t\t|                                             |"<<endl;
                    cout<<"\t\t|---------------------------------------------|"<<endl;
                    cout<<"\t\t|:- ";
                    int priority_tast_choosen;
                    cin>>priority_tast_choosen;
                    cin.ignore();
                    cout<<"\t\t"<<endl;

                    //Here we Open the priority file read mode
                    ifstream priority_file("centralBody/priority_tasks_L02/priority_list.txt");

                    vector<string> priority_available_task;
                    if(priority_file.is_open()){
                        string tasks;
                        while(getline(priority_file,tasks)){
                            priority_available_task.push_back(tasks);
                        }
                    }priority_file.close();

                    //Here we open a todo file in read mode
                    ifstream myfile("centralBody/add_activity_L01/todo_list.txt");
                    
                    vector<string> element_limit;
                    if(myfile.is_open()){
                        string file_elements;
                        while(getline(myfile,file_elements)){
                                element_limit.push_back(file_elements);
                        }
                        myfile.close();
                    }

                    ofstream prio_file("centralBody/priority_tasks_L02/priority_list.txt",ios::app);

                
                    if(!element_limit.empty()){
                        cout<<"\t\t|--------------------------------------------------------|"<<endl;
                        cout<<"\t\t|            Please choose from this list                |"<<endl;
                        cout<<"\t\t|--------------------------------------------------------|"<<endl;
                        //Here we Show the User Tasks to Choose From.
                        for(int i = 0;i < element_limit.size();++i){
                            cout<<"\t\t|"<<i+1<<"."<<element_limit[i]<<"\t\t\t|"<<endl;    
                        }

                        cout<<"\t\t|--------------------------------------------------------|"<<endl;

                        cout<<"\t\t"<<endl;
                        cout<<"\t\t|---------------------------------------------------------|"<<endl;
                        cout<<"\t\t|---------------------------------------------------------|"<<endl;
                        cout<<"\t\t| You've "<<priority_tast_choosen<<" Important Task.      |"<<endl;
                        cout<<"\t\t| Choose from Above list "<<priority_tast_choosen<<" Task |"<<endl;
                        cout<<"\t\t|---------------------------------------------------------|"<<endl;

                        //Here we Check if the User has Choosen In range.
                        // of the list 
                        if(priority_tast_choosen <= element_limit.size()){
                            int chose;
                            cout<<"\t\t"<<endl;
                            cout<<"\t\t|------------------------------|"<<endl;
                            cout<<"\t\t|------------------------------|"<<endl;
                            for(int j = 0;j < priority_tast_choosen;++j){
                                cout<<"\t\t|:-: ";
                                cin>>chose;
                                if(chose <= element_limit.size()){
                                    prio_file<<element_limit[chose - 1]<<endl;
                                }
                            }

                        }else{
                            cout<<"\t\t|------------------------------------|"<<endl;
                            cout<<"\t\t| You Choose a Task Not In your List |"<<endl;
                            cout<<"\t\t| or You have less tasks to choose   |"<<endl;
                            cout<<"\t\t| from!                              |"<<endl;
                            cout<<"\t\t|------------------------------------|"<<endl;
                        }
                        


                    }else{
                        cout<<"\t\t|--------------------------------|"<<endl;
                        cout<<"\t\t| The Task List Is Empty         |"<<endl;
                        cout<<"\t\t| Please Add some Activities     |"<<endl;
                        cout<<"\t\t|                                |"<<endl;
                        cout<<"\t\t|--------------------------------|"<<endl;
                    }

            }

            
            else if(ch == 2){
                ifstream pri_file("centralBody/priority_tasks_L02/priority_list.txt");
                
                vector<string> element_prio;

                if(pri_file.is_open()){
                    string prio_act;
                    while(getline(pri_file,prio_act)){
                        element_prio.push_back(prio_act);
                    }
                    pri_file.close();
                }

                // Here just show the user what there priority task is.
                cout<<"\t\t"<<endl;
                cout<<"\t\t|--------------------------------------|"<<endl;
                cout<<"\t\t| Here are your Priority Tasks         |"<<endl;
                cout<<"\t\t|--------------------------------------|"<<endl;
                if(!element_prio.empty()){
                    for(int p = 0;p<element_prio.size();++p){
                        cout<<"\t\t|"<<p+1<<"."<<element_prio[p]<<"\t\t\t|"<<endl;
                    }


                }else{
                    cout<<"\t\t"<<endl;
                    cout<<"\t\t|----------------------------------|"<<endl;
                    cout<<"\t\t|The Priority List is Empty        |"<<endl;
                    cout<<"\t\t|please Choose some Priority Tasks |"<<endl;
                    cout<<"\t\t|----------------------------------|"<<endl;
                    cout<<"\t\t"<<endl;
                }
                cout<<"\t\t|--------------------------------------|"<<endl;

            }


            else if(ch == 3){
                //Here we Delete the chosen a Priority Task
                ifstream pri_file("centralBody/priority_tasks_L02/priority_list.txt");
                
                vector<string> element_prio;
                if(pri_file.is_open()){
                    //Here we open the tasks in the priority.
                    string prio_act;
                    while(getline(pri_file,prio_act)){
                        element_prio.push_back(prio_act);
                    }
                    pri_file.close();
                }


                if(!element_prio.empty()){
                    cout<<"\t\t"<<endl;
                    cout<<"\t\t|------------------------------|"<<endl;
                    cout<<"\t\t|------------------------------|"<<endl;
                    for(int i = 0;i<element_prio.size();++i){
                        cout<<"\t\t|"<<i+1<<"."<<element_prio[i]<<"\t\t\t"<<endl;
                    }
                    
                    cout<<"\t\t|------------------------------|"<<endl;

                    cout<<"\t\t"<<endl;
                    cout<<"\t\t|-------------------------------------------|"<<endl;
                    cout<<"\t\t|-------------------------------------------|"<<endl;
                    cout<<"\t\t| Please choose the task you wish to remove |"<<endl;
                    cout<<"\t\t|                                           |"<<endl;
                    cout<<"\t\t|-------------------------------------------|"<<endl;
                    cout<<"\t\t|:-:";
                    int task;
                    cin>>task;
                    cout<<"\t\t\t|"<<endl;            

                    //Ask User to choose what task they wish to remove from the priority list
                    if(task <= element_prio.size()){

                        cout<<"\t\t"<<endl;
                        cout<<"\t\t|--------------------------------|"<<endl;
                        cout<<"\t\t|--------------------------------|"<<endl;
                        cout<<"\t\t| Your Priority Task is Deleted  |"<<endl;
                        cout<<"\t\t|                                |"<<endl;
                        cout<<"\t\t|--------------------------------|"<<endl;
                        cout<<"\t\t"<<endl;

                        element_prio.erase(element_prio.begin() + (task-1));
                    
                    }else{
                        cout<<"\t\t"<<endl;
                        cout<<"\t\t|---------------------------------------|"<<endl;
                        cout<<"\t\t|---------------------------------------|"<<endl;
                        cout<<"\t\t| You Choose a Task Not In The Priority |"<<endl;
                        cout<<"\t\t|                                       |"<<endl;
                        cout<<"\t\t|---------------------------------------|"<<endl;
                        cout<<"\t\t"<<endl;
                    }

                    ofstream file("centralBody/priority_tasks_L02/priority_list.txt");
                    for(int i = 0;i<element_prio.size();++i){
                        file<<element_prio[i]<<endl;
                        cout<<" "<<endl;
                    }

                }else{
                    cout<<"\t\t"<<endl;
                    cout<<"\t\t|---------------------------|"<<endl;
                    cout<<"\t\t|---------------------------|"<<endl;
                    cout<<"\t\t| No Task to Delete         |"<<endl;
                    cout<<"\t\t| Complete any task         |"<<endl;
                    cout<<"\t\t|---------------------------|"<<endl;
                }
                

            }
            
            
            else{
                    cout<<"\t\t"<<endl;
                    cout<<"\t\t|---------------------------|"<<endl;
                    cout<<"\t\t|---------------------------|"<<endl;
                    cout<<"\t\t| Please Choose Among       |"<<endl;
                    cout<<"\t\t| the options               |"<<endl;
                    cout<<"\t\t|---------------------------|"<<endl;

            }
            
}


        void completed_task_and_clear(){
            cout<<"\t\t|--------------------------------------------------------------------------|"<<endl;
            cout<<"\t\t| Do You want to 1.[View Marked Completed Task] || 2.[Clear Completed Task]|"<<endl;
            cout<<"\t\t|                                                                          |"<<endl;
            cout<<"\t\t|--------------------------------------------------------------------------|"<<endl;
            cout<<"\t\t|:-:";
            int choice;
            cin>>choice;
            cout<<"\t\t\t\t\t|"<<endl;

            if(choice == 1){
                //Here we show the user the completed tast if any
                cout<<"\t\t"<<endl;
                cout<<"\t\t|------------------------------|"<<endl;
                cout<<"\t\t|------------------------------|"<<endl;
                cout<<"\t\t|Here are your Competed Tasks  |"<<endl;
                cout<<"\t\t|------------------------------|"<<endl;
                
                ifstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt");

                vector<string> my_completed_vector;
                if(completed_task.is_open()){
                    string completed_t;
                    while(getline(completed_task,completed_t)){
                        my_completed_vector.push_back(completed_t);
                    }
                    completed_task.close();
                }

                cout<<"\t\t"<<endl;
                cout<<"\t\t|--------------------------------------|"<<endl;
                cout<<"\t\t|--------------------------------------|"<<endl;
                if(!my_completed_vector.empty()){
                    for(int i = 0;i<my_completed_vector.size();++i){
                        cout<<"\t\t|"<<i+1<<"."<<my_completed_vector[i]<<"\t\t\t|"<<endl;
                    }

                }else{
                    cout<<"\t\t"<<endl;
                    cout<<"\t\t|-----------------------------------|"<<endl;
                    cout<<"\t\t|-----------------------------------|"<<endl;
                    cout<<"\t\t| You Have Not Completed Any Tasks  |"<<endl;
                    cout<<"\t\t|                                   |"<<endl;
                    cout<<"\t\t|-----------------------------------|"<<endl;
                }
                cout<<"\t\t|--------------------------------------|"<<endl;

            }
            else if(choice == 2){
                //Here we clear completed task available
                ifstream completed_task("centralBody/priority_tasks_L02/completed_task_list.txt");

                vector<string> my_completed_vector;
                if(completed_task.is_open()){
                    string completed_t;
                    while(getline(completed_task,completed_t)){
                        my_completed_vector.push_back(completed_t);
                    }
                    completed_task.close();
                }
                
                
                if(!my_completed_vector.empty()){
                    // Here we clear by writing nothing to file
                    ofstream completed("centralBody/priority_tasks_L02/completed_task_list.txt");
                    cout<<"\t\t"<<endl;
                    cout<<"\t\t|--------------------------------|"<<endl;
                    cout<<"\t\t|--------------------------------|"<<endl;
                    cout<<"\t\t| Cleared..!                     |"<<endl;
                    cout<<"\t\t|--------------------------------|"<<endl;
                }else{
                    cout<<"\t\t"<<endl;
                    cout<<"\t\t|--------------------------------|"<<endl;
                    cout<<"\t\t|--------------------------------|"<<endl;
                    cout<<"\t\t| No Task to clear               |"<<endl;
                    cout<<"\t\t|--------------------------------|"<<endl;
                }

            }else{
                    cout<<"\t\t"<<endl;
                    cout<<"\t\t|--------------------------------|"<<endl;
                    cout<<"\t\t|--------------------------------|"<<endl;
                    cout<<"\t\t| Choose from the options        |"<<endl;
                    cout<<"\t\t|--------------------------------|"<<endl;
 

            }
        }

            

};
