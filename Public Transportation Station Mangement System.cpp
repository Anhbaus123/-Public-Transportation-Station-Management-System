#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Station
{
protected:
    string name;        // Tên trạm
    string location;    // Vị trí trạm
    string type;        // Loại trạm (bus, train, metro)
    int capacity;       // Sức chứa trạm
    vector <string> schedules; // Lịch trình các phương tiện
public:
    Station(string n, string l, string t, int c) 
    {
        name = n;
        location = l; 
        type = t; 
        capacity = c;
    }
    //Setter
    void setName(string n) { name = n; }
    void setLocation(string l) { location = l; }
    void setType(string t) { type = t; }
    void setCapacity(int c) { capacity = c; }
    // Getter
    string getName() { return name; }
    string getLocation() { return location; }
    string getType() { return type; }
    int getCapacity() { return capacity; }

    void addSchedule (string s)
    {
        schedules.push_back(s);
        for (int i=0; i<schedules.size(); i ++)
        {
            cout << schedules[i] << endl;
        }
        cout << "Added " << s << " successfully! " << endl;
    }
    void cancelSchedules (string s)
    {
        for (int i=0; i<schedules.size(); i++)
        {
            if (schedules[i] == s)
            {
                schedules.erase(schedules.begin() + i);
                break;
            }
        }
        for (int i=0; i<schedules.size(); i++)
        {
            cout << schedules[i] << endl;
        }
        cout << "Cancelled " << s << " successfully!" << endl;
    }
    void displayInfo()
    {
        cout << "Station Name: " << name << endl;
        cout << "Location: " << location << endl;
        cout << "Type: " << type << endl;
        cout << "Capacity: " << capacity << endl;
        cout << "Schedules: " << endl;
    }

};
int main()
{
    Station s1("Central Station", "Downtown", "Train", 5000);
    s1.displayInfo();
    s1.addSchedule("Train A - 10:00 AM");
    s1.addSchedule("Train B - 11:00 AM");
    s1.cancelSchedules("Train A - 10:00 AM");

    return 0;
}