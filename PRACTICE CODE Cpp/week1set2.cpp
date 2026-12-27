// FIRST SOLn**

// #include <iostream>
// using namespace std;

// class Rectangle {
// private:
//     int length;
//     int breadth;

// public:
//     void input() {
//         cout << "Enter length and breadth: ";
//         cin >> length >> breadth;
//     }

//     int calculateArea() {
//         return length * breadth;
//     }

//     int calculatePerimeter() {
//         return 2 * (length + breadth);
//     }

//     void display() {
//         cout << "Area: " << calculateArea() << endl;
//         cout << "Perimeter: " << calculatePerimeter() << endl;
//     }
// };

// int main() {
//     Rectangle rect;
//     rect.input();
//     rect.display();
//     return 0;
// }


// SECOND SOLn**

// #include <iostream>
// using namespace std;

// class Student {
// private:
//     string name;
//     int mark1, mark2, mark3;

// public:
//     void input() {
//         cout << "Enter student name: ";
//         getline(cin, name); 
//         cout << "Enter marks in 3 subjects: ";
//         cin >> mark1 >> mark2 >> mark3;
//     }

//     float calculateAverage() {
//         return (mark1 + mark2 + mark3) / 3.0;
//     }

//     void displayResult() {
//         float average = calculateAverage();
//         cout << "\nStudent Name: " << name << endl;
//         cout << "Average Marks: " << average << endl;

//         if (average >= 40)
//             cout << "Status: Pass" << endl;
//         else
//             cout << "Status: Fail" << endl;
//     }
// };

// int main() {
//     Student s;
//     s.input();
//     s.displayResult();
//     return 0;
// }


// THIRD SOLn**

// #include <iostream>
// using namespace std;

// class BankAccount {
// private:
//     int accountNumber;
//     string name;
//     int balance;

// public:
//     void inputDetails() {
//         cout << "Enter account number: ";
//         cin >> accountNumber;
//         cin.ignore(); 
//         cout << "Enter account holder name: ";
//         getline(cin, name);
//         cout << "Enter initial balance: ";
//         cin >> balance;
//     }

//     void depositAmount() {
//         int amount;
//         cout << "Enter amount to deposit: ";
//         cin >> amount;
//         balance += amount;
//     }

//     void displayBalance() {
//         cout << "\nAccount Holder: " << name << endl;
//         cout << "Account Number: " << accountNumber << endl;
//         cout << "Updated Balance: ₹" << balance << endl;
//     }
// };

// int main() {
//     BankAccount customer;
//     customer.inputDetails();
//     customer.depositAmount();
//     customer.displayBalance();
//     return 0;
// }


// FOURTH SOLn**

// #include <iostream>
// #include <iomanip>  // for setfill and setw

// using namespace std;

// class Time {
// private:
//     int hour;
//     int minute;
//     int second;

// public:
//     // Member function to input time
//     void inputTime() {
//         cout << "Enter hour (0-23): ";
//         cin >> hour;
//         cout << "Enter minute (0-59): ";
//         cin >> minute;
//         cout << "Enter second (0-59): ";
//         cin >> second;
//     }

//     // Member function to display time in hh:mm:ss format
//     void displayTime() {
//         cout << setfill('0') << setw(2) << hour << ":"
//              << setfill('0') << setw(2) << minute << ":"
//              << setfill('0') << setw(2) << second << endl;
//     }
// };

// int main() {
//     Time t;
//     t.inputTime();
//     cout << "Time is: ";
//     t.displayTime();
//     return 0;
// }
