#include "Activity.h"

Activity::Activity(string name, string description) {
    cout << "Creating Activity With Name: " << name << endl;
    ActivityName = name;
    ActivityDescription = description;
}

string Activity::GetName() {
    return ActivityName;
}

void Activity::EditActivity() {
    int choice;
    string NewName, NewDescription;
    cout << "Change:\n1: Name\n2: Description\n3: Both" << endl;
    cin >> choice;
    cin.ignore();

    switch (choice) {
    case 1:
        cout << "Please Enter a New Name: " << endl;
         getline(cin, NewName);
        ChangeDescription(NewName, ActivityDescription);
        break;
    case 2:
        cout << "Please Enter a New Description: " << endl;
        getline(cin, NewDescription);
        ChangeDescription(ActivityName, NewDescription);
        break;
    case 3:
        cout << "Please Enter a New Name and Description: " << endl;
        getline(cin, NewName); getline(cin, NewDescription);
        ChangeDescription(NewName, NewDescription);
        break;
    }
    cout << "Changes Applied!" << endl;
}

void Activity::ChangeDescription(string NewName, string NewDescription) {
    ActivityName = NewName;
    ActivityDescription = NewDescription;
}

void Activity::PrintActivity() {
    cout << "Activity Name: " << ActivityName << endl << "Activity Description: " << ActivityDescription << endl;
}