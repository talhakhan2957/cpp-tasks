#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char attendance[30];
    for(int i = 0; i < 30; i++) {
        attendance[i] = '?';
    }
    
    int choice, rollNo;
    char status;
    
    while(true) {
        cout << "\n========== ATTENDANCE SYSTEM ==========" << endl;
        cout << "1. Mark Attendance (by roll no)" << endl;
        cout << "2. View Full Attendance" << endl;
        cout << "3. Search Student Status" << endl;
        cout << "4. Count Present Students" << endl;
        cout << "5. Count Absent Students" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                cout << "Enter roll number (1-30): ";
                cin >> rollNo;
                if(rollNo >= 1 && rollNo <= 30) {
                    cout << "Enter status (P for Present, A for Absent): ";
                    cin >> status;
                    if(status == 'P' || status == 'p' || status == 'A' || status == 'a') {
                        if(status == 'p') status = 'P';
                        if(status == 'a') status = 'A';
                        attendance[rollNo - 1] = status;
                        cout << "Attendance marked for roll no " << rollNo << endl;
                    } else {
                        cout << "Invalid status! Use P or A." << endl;
                    }
                } else {
                    cout << "Invalid roll number! Use 1-30." << endl;
                }
                break;
                
            case 2:
                cout << "\nRoll No\tStatus" << endl;
                cout << "=================" << endl;
                for(int i = 0; i < 30; i++) {
                    cout << i + 1 << "\t" << attendance[i] << endl;
                }
                break;
                
            case 3:
                cout << "Enter roll number (1-30): ";
                cin >> rollNo;
                if(rollNo >= 1 && rollNo <= 30) {
                    cout << "Roll No " << rollNo << " is ";
                    if(attendance[rollNo - 1] == 'P') {
                        cout << "PRESENT" << endl;
                    } else if(attendance[rollNo - 1] == 'A') {
                        cout << "ABSENT" << endl;
                    } else {
                        cout << "NOT MARKED YET" << endl;
                    }
                } else {
                    cout << "Invalid roll number!" << endl;
                }
                break;
                
            case 4:
                int presentCount;
                presentCount = 0;
                for(int i = 0; i < 30; i++) {
                    if(attendance[i] == 'P') {
                        presentCount++;
                    }
                }
                cout << "Total Present Students: " << presentCount << endl;
                break;
                
            case 5:
                int absentCount;
                absentCount = 0;
                for(int i = 0; i < 30; i++) {
                    if(attendance[i] == 'A') {
                        absentCount++;
                    }
                }
                cout << "Total Absent Students: " << absentCount << endl;
                break;
                
            case 6:
                cout << "Exiting program. Goodbye!" << endl;
                return 0;
                
            default:
                cout << "Invalid choice! Please enter 1-6." << endl;
        }
    }
    
    return 0;
}
