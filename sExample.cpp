#include<iostream>
using namespace std;
#define maxsize 20
string books [maxsize];
int top = -1;

void putBook(string bookName){
    if (top >= maxsize-1)
    {
        cout<<"Not enough space left on shelf!!\n";
    }

    else{
        top++;
        books[top] = bookName;
        cout<<bookName<<" was put on top of the shelf\n";
    }
    
}

void takeBook(){
     if(top<0){
        cout<<"\nThe shelf is empty..\n";
     }
     else{
        cout<<"\nThe "<<books[top]<<" book is taken from the book shelf\n";
        top--;
     }

}

void topBook(){
    if(top<0){
        cout<<"\nThere is no book on the book shelf\n";
    }
    else{
        cout<<"\nThe book "<<books[top]<<" is on the top of book shelf\n";
    }
}

void showBooks(){
    if(top<0){
        cout<<"There is no book on the book shelf to show\n";
    }
    else{
        cout<<"The books on the shelf are : \n";
        for(int i = top;i>=0;i--){
            cout<<"Book "<< i+1<<" : "<<books[i]<<"  ";
        }
    }

}

int main(){
    putBook("Chemistry");
    putBook("Math");
    putBook("Physics");
    topBook();
    showBooks();
    takeBook();
    showBooks();


}
