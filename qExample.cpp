#include<iostream>
using namespace std;
#define maxsize 100
string task[maxsize];
int front = -1,rear = -1;

void newTask(string taskName){
    if(rear >= maxsize-1){
        cout<<"Maximum no of tasks reached\n";
    }
    else{
        if(front < 0){
            front = 0;
        }
        rear++;
        task[rear] = taskName;
        cout<<"A new task added for printing \n";
    }
}

void printTask(){
    if(front == -1 && rear == -1){
        cout<<"No task pending...";
    }
    if(front == rear){
        cout<<"Printed "<<task[front]<<" successfully \n";
        front = -1;
        rear = -1;
    }

    else{
        cout<<"Printed "<<task[front]<<" successfully \n";
        front++;
    }
}

void checkTasks(){
    if(front == -1 && rear == -1){
        cout<<"No task pending...";
    }

    else{
        cout<<"The first task is : "<<task[front]<<" \n";
        cout<<"The last task is : "<<task[rear]<<" \n";
    }

}

void showTasks(){
    if(front == -1 && rear == -1){
        cout<<"No task pending...\n";
    }

    else{
        cout<<"The task pending are : \n";
        for(int i = front;i<=rear;i++){
            cout<<"Task : "<<task[i]<<"\n";
        }
    }
}

int main(){
    newTask("document 1");
    newTask("document 2");
    newTask("document 3");
    showTasks();
    printTask();
    showTasks();


    
}