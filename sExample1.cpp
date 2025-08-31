#include<iostream>
#include<string>
using namespace std;
 
 
#define Max 100
string history[Max];  
int top = -1;
 
void visitPage(string page) {
    if (top >= Max - 1) {
        cout << "History Overflow" << endl;
    } else {
        top++;
        history[top] = page;
        cout << "Visit: " << page << endl;
    }
}
void goBack() {
    if (top <= 0) {
        cout << "No previous page" << endl;
    } else {
        top--; 
        cout << "back to: " << history[top] << endl;
    }
}
void currentPage() {
    if (top >= 0) {
        cout << "Current page: " << history[top] << endl;
    } else {
        cout << "No pages visited." << endl;
    }
}
void displayHistory() {
    if (top < 0) {
        cout << "empty." << endl;
    } else {
        cout << "Browsing History: " << endl;
        for (int i = top; i >= 0; i--) {
            cout << history[i] << endl;
        }
    }
}
 
int main() {
    visitPage("https://google.com");
    visitPage("https://wikipedia.org");
    visitPage("https://github.com");
    goBack();
    goBack();
    currentPage();
    displayHistory();
 
    return 0;
}
