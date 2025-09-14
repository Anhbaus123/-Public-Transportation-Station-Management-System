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

    void addSchedule (string s) // Thêm lịch trình
    {
        schedules.push_back(s);
        for (int i=0; i<schedules.size(); i ++)
        {
            cout << schedules[i] << endl;
        }
        cout << "Added " << s << " successfully! " << endl;
    }
    void cancelSchedules (string s) // Hủy lịch trình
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
    void displayInfo() // Hiển thị thông tin trạm
    {
        cout << "Station Name: " << name << endl;
        cout << "Location: " << location << endl;
        cout << "Type: " << type << endl;
        cout << "Capacity: " << capacity << endl;
        cout << "Schedules: " << endl;
    }
    void displaySchedules() // Hiển thị lịch trình
    {
        for (int i=0; i<schedules.size(); i++)
        {
            cout << schedules[i] << endl;
        }
    }
};
class Vehicle
{
    protected:
    string route; // Tuyến đường
    string status; // Trạng thái (đang hoạt động, bảo trì, hỏng)
    int capacity; // Sức chứa
    public:
    Vehicle(string r, string s, int c)
    {
        route = r;
        status = s;
        capacity = c;
    }   
    // Setter
    void setRoute(string r) { route = r; }
    void setStatus(string s) { status = s; }
    void setCapacity(int c) { capacity = c; }
    // Getter
    string getRoute() { return route; }
    string getStatus() { return status; }
    int getCapacity() { return capacity; }
    void assignStation(string s)  // Gán phương tiện cho trạm
    {
        cout << "Vehicle on " << route << " assigned to station " << s << endl;
    }
    void displayInfo() // Hiển thị thông tin phương tiện
    {
        cout << "Route: " << route << endl;
        cout << "Status: " << status << endl;
        cout << "Capacity: " << capacity << endl;
    }
};
int main()
{
    Station s1("Central Station", "Downtown", "Train", 5000);
    s1.displayInfo();
    s1.addSchedule("Train A - 10:00 AM");
    s1.addSchedule("Train B - 11:00 AM");
    s1.cancelSchedules("Train A - 10:00 AM");
    s1.displaySchedules();
    Vehicle v1("Route 1", "Active", 100);
    v1.displayInfo();
    v1.assignStation("Central Station");

    return 0;
}