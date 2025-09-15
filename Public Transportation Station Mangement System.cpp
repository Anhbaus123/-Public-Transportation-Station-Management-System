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
    virtual double calculateTravelTime(double distance) // Tinh thời gian di chuyển
    {
        return distance / 40.0; // Giả sử tốc độ trung bình là 40 km/h
    }


    void assignStation(string s)  // Gán phương tiện cho trạm
    {
        cout << "Vehicle on " << route << " assigned to station " << s << endl;
    }
    
    virtual void displayInfo() // Hiển thị thông tin phương tiện
    {
        cout << "Route: " << route << endl;
        cout << "Status: " << status << endl;
        cout << "Capacity: " << capacity << endl;
    }
};

class ExpressBus : public Vehicle 
{
    private:
    double speed; // Tốc độ
    string stop; // Điểm dừng
    public:
    ExpressBus(string r, string s, int c, double sp, string st) : Vehicle(r, s, c)
    {
        speed = sp;
        stop = st;
    }
    // Setter
    void setSpeed(double sp) { speed = sp; }
    void setStop(string st) { stop = st; }
    // Getter
    double getSpeed() { return speed; }
    string getStop() { return stop; }

    double calculateTravelTime(double distance) override // Thời gian di chuyển sẽ nhanh hơn
    {
        return distance / speed; // Thời gian = quãng đường / tốc độ
    }

    void displayInfo() override // Hiển thị thông tin xe buýt nhanh
    {
        Vehicle::displayInfo();
        cout << "Speed: " << speed << endl;
        cout << "Stop: " << stop << endl;
    }

};

class RegularBus : public Vehicle
{
    private:
    double speed; // Tốc độ
    string stop; // Điểm dừng
    public:
    RegularBus(string r, string s, int c, double sp, string st) : Vehicle(r, s, c)
    {
        speed = sp;
        stop = st;
    };
    // Setter
    void setSpeed(double sp) { speed = sp; }
    void setStop(string st) { stop = st; }
    // Getter
    double getSpeed() { return speed; }
    string getStop() { return stop; }
    double calculateTravelTime(double distance) override // Thời gian di chuyển sẽ chậm hơn
    {
        return distance / (speed * 0.8); // Giả sử tốc độ giảm 20%
    }


    void displayInfo() override // Hiển thị thông tin xe buýt thường
    {
        Vehicle::displayInfo();
        cout << "Speed: " << speed << endl;
        cout << "Stop: " << stop << endl;

    }

};

class Passenger
{
    private:
    string name; // Tên hành khách
    string ID; // Mã số hành khách
    vector<Vehicle*> bookedTickets; // Vé đã đặt
    public:
    Passenger(string n, string i)
    {
        name = n;
        ID = i;
    }
    // Setter
    void setName(string n) { name = n; }
    void setID(string i) { ID = i; }
    // Getter
    string getName() { return name; }
    string getID() { return ID; }
    void bookTicket(Vehicle* v) // Đặt vé
    {
        bookedTickets.push_back(v);
        cout << "Ticket booked for " << name << " on route " << v->getRoute() << endl;
    }
    void cancelTicket(Vehicle* v)
    {
        for (int i=0; i<bookedTickets.size(); i++)
        {
            if (bookedTickets[i] == v)
            {
                bookedTickets.erase(bookedTickets.begin() + i);
                cout << "Ticket cancelled for " << name << " on route " << v->getRoute() << endl;
                break;
            }
        }
    }
    void displayInfo() // Hiển thị thông tin hành khách
    {
        cout << "Passenger Name: " << name << endl;
        cout << "Passenger ID: " << ID << endl;
        cout << "Booked Tickets: " << endl;
        for (int i=0; i<bookedTickets.size(); i++)
        {
            cout << "- Route: " << bookedTickets[i]->getRoute() << endl;
        }
    }

};
int main()
{
    // Test hệ thống quản lý trạm giao thông công cộng
    Station s1("Central Station", "Downtown", "Train", 1000);
    s1.displayInfo();
    s1.addSchedule("Train A - 10:00 AM");
    s1.addSchedule("Train B - 11:00 AM");
    s1.displaySchedules();
    s1.cancelSchedules("Train A - 10:00 AM");
    s1.displaySchedules();
    // Test hệ thống quản lý phương tiện
    Vehicle v1("Route 1", "Active", 50);
    v1.displayInfo();
    v1.assignStation("Central Station");
    cout << "Travel time for 80 km: " << v1.calculateTravelTime(80) << " hours" << endl;
    ExpressBus eb1("Express Route", "Active", 40, 80.0, "Main Stop");
    eb1.displayInfo();
    cout << "Travel time for 80 km: " << eb1.calculateTravelTime(80) << " hours" << endl;
    RegularBus rb1("Regular Route", "Active", 60, 60.0, "All Stops");
    rb1.displayInfo();
    cout << "Travel time for 80 km: " << rb1.calculateTravelTime(80) << " hours" << endl;
    // Test hệ thống quản lý hành khách
    Passenger p1("Alice", "P001");
    p1.displayInfo();
    p1.bookTicket(&eb1);
    p1.bookTicket(&rb1);
    p1.displayInfo();
    p1.cancelTicket(&eb1);
    p1.displayInfo();
    


    return 0;
}