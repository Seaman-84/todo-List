# 📝 C++ To-Do List Application

A simple console-based To-Do List application built with C++. This project allows users to manage daily tasks by adding, viewing, completing, and deleting tasks while storing data in text files for persistence.

## 📌 Features

- ➕ Add new tasks
- 📋 View all pending tasks
- ✅ view completed
- 🗑️ Delete tasks
- 💾 Automatically saves tasks to text files
- 📂 Loads saved tasks when the program starts
- 📊 Tracks completed tasks

## 🛠️ Technologies Used

- C++
- Object-Oriented Programming (OOP)
- File Handling (`fstream`)
- Standard Template Library (STL)

## 📁 Project Structure

```
todo_project/
│
├── main.cpp                 # Program entry point
├── centralbody.cpp          # Core application logic
│
├── display.cpp                       # Display tasks
├── add_todo_activity.cpp             # Add new tasks
├── priority_task.cpp                 # Delete tasks
│
├── pending_tasks.txt             # Stores pending tasks
├── completed_tasks_list.txt      # Stores completed tasks
├── priority_list.txt             # Stores priority tasks
├── progress_track.txt            # Stores progress data for a tasks
├── todo_list.txt                 # Stores todo tasks
│
└── README.md
```

## 🚀 How to Run

### Compile

Using g++:

```bash
g++ main.cpp -o todo
```

### Run

Windows:

```bash
todo.exe
```

Linux/macOS:

```bash
./todo
```

## 📖 How to Use
## make sure all the progress_track.txt have a 0 initial value

1. Launch the program.
2. Select an option from the menu.
3. Add new tasks.
4. View your pending tasks.
5. view completed.
6. Delete tasks if no longer needed.
7. Exit the application.
8. view, add nad delete priority tasks

All tasks are automatically saved to text files.

## 💡 Concepts Demonstrated

- Classes and Objects
- Modular Programming
- File I/O
- Functions
- Lists/Vectors
- Menu-driven applications
- Data persistence

## 🎯 Future Improvements

- Search for tasks
- Categories
- Edit existing tasks
- Colored console output
- User accounts
- Export tasks to CSV or JSON

## 📸 Screenshot

Add a screenshot of your application here after uploading it.
### MainMenu
![Main Menu](screenshorts/MainMenu.png)

### Add Task
![Add Task](screenshorts/Adding_tasks.png)

### Perform Task
![Perform Task](screenshorts/Performing_a_task.png)

### View Pending Tasks
![View Pending Tasks](screenshorts/View_pending_tasks.png)

### View Completed Tasks
![View Completed Tasks](screenshorts/Viewing_completed_tasks.png)

### Add Priority Tasks
![Add Priority Tasks](screenshorts/Adding_priority_tasks.png)

### View Priority Tasks
![View Priority Tasks](screenshorts/Viewng_priority_tasks.png)

### Delete Task
![Delele Task](screenshorts/deleteing_a_task.png)

### Exit
![Exit](screenshorts/exit_program.png)

## 👨‍💻 Author

**Seaman Maanya**

Aspiring Software Engineer passionate about Python, C++, C#, Java,  and JavaScript.

## 📄 License

This project is open source and available under the MIT License.

---

⭐ If you found this project helpful, consider giving it a star on GitHub!