#include <iostream>
#include <string>
using namespace std;

int main () {
float marks[3];
cout << "pleas enter mark one? " << endl;
cin >> marks[0];
cout << "pleas enter mark two? " << endl;
cin >> marks[1];
cout << "pleas enter mark three? " << endl;
cin >> marks[2];
float avg=(marks[0]+marks[1]+marks[2])/3;
cout << "the total of the marks is: " << avg << endl; }
