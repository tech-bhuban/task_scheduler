
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

class Task {
public:
    int id;
    std::string description;
    std::string status;
    
    Task(int i, std::string desc) : id(i), description(desc), status("Pending") {}
    
    void markComplete() { status = "Completed"; }
    
    void display() {
        std::cout << "Task " << id << ": " << description 
                  << " [" << status << "]\n";
    }
};

class TaskScheduler {
    std::vector<Task> tasks;
    int nextId = 1;
public:
    void addTask(std::string desc) {
        tasks.push_back(Task(nextId++, desc));
        std::cout << "Task added!\n";
    }
    
    void completeTask(int id) {
        for(auto& task : tasks) {
            if(task.id == id) {
                task.markComplete();
                std::cout << "Task " << id << " marked complete!\n";
                return;
            }
        }
        std::cout << "Task not found!\n";
    }
    
    void showTasks() {
        std::cout << "\n=== Task List ===\n";
        for(auto& task : tasks) task.display();
    }
};

int main() {
    TaskScheduler scheduler;
    scheduler.addTask("Write project documentation");
    scheduler.addTask("Fix login bug");
    scheduler.completeTask(1);
    scheduler.showTasks();
    return 0;
}

