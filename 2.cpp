#include <iostream>
using namespace std;
class Travel {
private:
    int km;
    int hr;
public:
    // Constructor
    Travel() {
        km = 0;
        hr = 0;
    }
    // Destructor
    ~Travel() {}
    // Function to input data
void input() {
        cout << "Enter kilometers: ";
        cin >> km;
        cout << "Enter hours: ";
        cin >> hr;
    }
    // Function to show data
void show() {
        cout << "Distance: " << km << " km, Time: " << hr << " hrs" << endl;
    }
    // Function to add another Travel object's data to this one
void Add(Travel p) {
        int total_km = km + p.km;
        int total_hr = hr + p.hr;      
        cout << "\n--- Result of Addition ---" << endl;
        cout << "Total Kilometers: " << total_km << endl;
        cout << "Total Hours: " << total_hr << endl;
    }
};
int main() {
    Travel t1, t2;
    cout << "Input for Object 1:" << endl;
    t1.input();
    cout << "\nInput for Object 2:" << endl;
    t2.input();
    cout << "\nObject 1 data: ";
    t1.show();
    cout << "Object 2 data: ";
    t2.show();
    // Calling add function with t1 and passing t2 as argument
    t1.Add(t2);
    return 0;
}
