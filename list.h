#pragma once
#include <iostream>
#include <stdlib.h>
#include <string>
#include "Activity.h"
class list {
private:
    Activity** ListStart;
    string ListName;
    int ListSize;
    int Num_of_Activities;
public:
    list();
    list(string name);
    void CreateList(int size);
    void SetName(string name);
    string GetName();
    void GetSize();
    void PrintList();
    int AddActivity();
    void ChangeActivity();
};