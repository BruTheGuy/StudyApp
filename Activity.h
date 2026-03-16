#pragma once
#include <iostream>
#include <stdlib.h>
#include <string>

using namespace std;

class Activity {
private:
    string ActivityName;
    string ActivityDescription;
public:
    Activity(string name, string description);
    string GetName();
    void EditActivity();
    void ChangeDescription(string NewName, string NewDescription);
    void PrintActivity();
};