#include "list.h"

list::list() {
    cout << "Creating list with no name" << endl;
    ListStart = nullptr;
    ListName = "NONE";
    ListSize = 0;
    Num_of_Activities = 0;
}
list::list(string name) {
    cout << "Creating list with name " << name << endl;
    ListStart = nullptr;
    ListName = name;
    ListSize = 0;
    Num_of_Activities = 0;
}
void list::CreateList(int size) {
    if (ListStart != nullptr) {
        cout << "List Already Created." << endl;
    }
    else {
        ListSize = size; 
        ListStart = new Activity * [size];
    }
}
void list::SetName(string name) {
    cout << "Setting name to " << name << endl;
    ListName = name;
}
string list::GetName() {
    return ListName;
}
void list::GetSize() {
    cout << "List Size: " << Num_of_Activities << '/' << ListSize << endl;
}
void list::PrintList() {
    for (int i = 0; i < Num_of_Activities; i++) {
        cout << "Activity " << i << ": " << ListStart[i]->GetName() << endl;
    }
}
int list::AddActivity() {
    string NewActivityName;
    string description;

    // set name
    cout << "Please Enter Name for New Activity: " << endl;
    getline(cin, NewActivityName);
    system("cls");
    //set description
    cout << "Please Enter Description for New Activity: " << endl;
    getline(cin, description);
    system("cls");
    // create activity
    ListStart[Num_of_Activities] = new Activity(NewActivityName, description);

    // returns new amount of activities
    return Num_of_Activities++;
}
void list::ChangeActivity() {
    bool runMenu = true;
    while (runMenu == true) {
        int activityChoice, MenuChoice;
        cout << "Choose an Activity: " << endl;
        PrintList();
        cin >> activityChoice;
        system("cls");
        cout << "1: View Description\n2: Edit\n3: Leave" << endl;
        cin >> MenuChoice;
        switch (MenuChoice) {
        case 1:
            ListStart[activityChoice]->PrintActivity();

            int backtomenu;
            cout << "1: Edit\n2: Back" << endl;
            cin >> backtomenu;

            system("cls");
            if (backtomenu == 1) {
                ListStart[activityChoice]->EditActivity();
                runMenu = false;
            }
            break;
        case 2:
            system("cls");
            ListStart[activityChoice]->EditActivity();
            runMenu = false;
            break;
        case 3:
            cout << "Returning: " << endl;
            break;
        }
    }
}