#include <iostream>
#include <stdlib.h>
#include <string>
#include "list.h"
//ghoshjlhsdgljghsdlhglshdglkh
using namespace std;

class streak {
private:
    int m_streak;
public:
    streak() {
        m_streak = 0;
    }
    int StreakAddCount() {
        cout << "Adding 1 to Streak" << endl;
        return m_streak++;
    }
    void PrintStreak() {
        cout << "The Current Streak is: " << m_streak << endl;
    }
};

int main()
{
    int size;
    string listName;

    cout << "Size of List: "; cin >> size;
    cin.ignore();
    cout << "Enter Name for List: "; getline(cin, listName);

    list l1(listName);
    l1.CreateList(size);
    for(int i = 0; i < size; i++)
        l1.AddActivity();
    l1.PrintList();
    l1.GetName();
    l1.GetSize();
    l1.ChangeActivity();
    l1.PrintList();
}

// # **MAKE STUDY APP/ could be also to gamify life**
//
// Side noted : make YouTube video every month, doesn’t matter what but it is rly nice to go back to, maybe do a life checkpoint so you can go back and see your aspirations and how far you got!Luv u me
//
// I want studying to feel kind of like gambling
//
// Variable rewards ex : split studying into short burst sections let’s say 30 minutes and roll a dice chance on if you study for the next section or take a break(could also have feature to include picking predefined activity at random / probably should be included in percentage chance to have a break).
//
// - little dopamine hits and bursts of studying to make it fun
// - Never know if you will take a break or do an activity or study next(maybe helps make it not feel like studying but instead just one of your activities)
// - Look into psychology around gamification and dopamine
// - Streaks that you can lose
// - Put disclaimer that this app is designed to be used every day and not as a last minute study tool ..maybe but somehow get across that it’s good to be a daily study tool because sometimes need to focus on one thing
// -
// - point system to unlock cute cosmetics as you progress and get more tasks finished (advanced ...) and/or set own goals to unlock like rewarding yourself wit a pedicure
//  
// https://youtu.be/z_BX6blB_iU?si=oGLPym7GlR5bVhY4