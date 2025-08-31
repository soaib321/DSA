#include<iostream>
using namespace std;
struct employee{
     int id;
     string name;
     string email;

};
int count = 0;

void addEmployee(employee a[],int id,string name,string email){
    a[count].email = email;
    a[count].id = id;
    a[count].name = name;
    count++;
}

void display(employee a[],int c){
   for(int i=0;i<c;i++){
      cout<<"Employee Name : "<<a[i].name<<"  Employee email : "<<a[i].email<<" Employee id : "<<a[i].id<<endl;

   }
   

}

void search(employee a[],string s,int n=count){
    bool found = false;
    int i;
    for(i = 0;i<n;i++){
      if(a[i].name == s){
        found = true;
        cout<<"Employee found at "<<i<<" index\n";
        break;

      }
    }
    if(!found){
        cout<<"Employee "<<s<<" not found\n";
    }


}



int main(){
    int size = 100;
    int id;
    string name,email;
    employee emp[size];
    addEmployee(emp,23,"Soaib ","soaib@gmail.com ");
    addEmployee(emp,24,"Siam ","siam@gmail.com ");
    addEmployee(emp,25,"Sakib ","sakib@gmail.com ");
    addEmployee(emp,26,"Sohanur ","sohan@gmail.com ");
    display(emp,count);
    cout<<"Enter Name : ";
    getline(cin,name);
    cout<<"Enter ID : ";
    cin>>id;
    cin.ignore();
    cout<<"Enter Email : ";
    getline(cin,email);
    addEmployee(emp,id,name,email);
    display(emp,count);
    search(emp,"Soaib ",count);
    search(emp,"hehee",count);
   


   
    return 0;


}