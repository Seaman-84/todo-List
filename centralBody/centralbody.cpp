
#include <iostream>
#include <vector>
#include <fstream>

/*
This is the central body for the program
it is useful for methods that require some middle operations from the main and from other functions to main.


							|<--> prioriy_task
main.cpp <--> centralbody.cpp <--> display
							|<--> add_activity


You can take for example, in the class CentralBodyLeft and method correct_pending_value(). 
Spliting to CentralBodyRight or CentralBodyLeft is not mandatory, However if neccessary One class can be
Used.


*/

//#include "display_R01/display.h"
//#include "add_activity_L01/add_todo_activity.h"
//#include "priority_tasks_L02/priority_task.h"

#include "centralbody.h"

#include "display_R01/display.cpp"
#include "add_activity_L01/add_todo_activity.cpp"
#include "priority_tasks_L02/priority_task.cpp"

using namespace std;

class CentralBodyRight{
	private:
		Display display_object;
		AddTodos adding_todos_object;
		
	public:
		
		void getmaindisplay(){
				display_object.main_display();
				

		}
		
		
		void get_activity1_display(){
			
			display_object.activity1_display();
		}
		
		
		void get_activity2_display(){
			
			display_object.activity2_display();
		}
		
		
		void get_activity3_display(){
			
			display_object.activity3_display();
		}
	
		
		void get_activity4_display(){
			
			display_object.activity4_display();
		}

		
		void get_activity5_display(){
			
			display_object.activity5_display();
		}

		void get_activity6_display(){
			
			display_object.activity6_display();
		}

		void get_activity7_display(){
			
			display_object.activity7_display();
		}

		void get_activity8_display(){
			
			display_object.activity8_display();
		}

		void get_activity9_display(){
			
			display_object.activity9_display();
		}
		
		void get_activity10_display(){
			
			display_object.activity10_display();
		}






		
};


class CentralBodyLeft{
	private:
		AddTodos adding_todos_object;
		PriorityTask priority_task_object;
		
	public:
		void adding_to_list(){
			adding_todos_object.write_activity();
			
		}
		void delete_from_list(){
			adding_todos_object.delete_activity();
		}
		
		void tasks_pending(){
			adding_todos_object.pending_tasks();
		}

		void priority_choice(){
			priority_task_object.add_priority();
		}

		void clear_completed(){
			priority_task_object.completed_task_and_clear();
		}

		void correct_pending_value(int value){
			int val = value;
			adding_todos_object.push_back_completed(val);
		}
	
};
