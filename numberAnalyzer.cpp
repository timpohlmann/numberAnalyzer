#include <iostream>
using namespace std;

int main() {
 int number;
 cout << "Please enter an integer:";
 cin >> number;
 cout << endl;

 if (number % 2 ==0) {
  cout << number << " is even" << endl;
 }else {
  cout << number << " is odd"<< endl;
 }

 if (number > 0) {
  cout << number << " is positive" << endl;
 } else if (number < 0) {
  cout << number << " is negative" << endl;
 } else {
  cout << number << " is zero" << endl;
 }

 if (number >=1 && number <=100) {
  cout << number << " is between 1 and 100" << endl;
 } else {
  cout << number << " is not in between 1 and 100" << endl;
 }

 if (number <-1000 || number > 1000) {
  cout << number << " is outside the range -1000 to 1000" << endl;
 } else {
  cout << number << " is inside the range -1000 to 1000" << endl;
 }
return 0;

}