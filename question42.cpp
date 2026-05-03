// Question 4
// Smart Campus Management System
// A university wants software to manage campus resources using templates.
// Requirements
// Create a class template Resource<T> with the following private data members:
// Resource ID
// Resource Name
// Cost (template type T)
// Availability
// Implement
// Default constructor
// Parameterized constructor
// Destructor
// Setter and getter functions
// Member Functions
// Input resource details
// Display resource details
// Check availability
// Additional Requirements
// Create base class Campus
// Derive class Department from Campus
// Derive class Resource from Department
// Use function template findCheapest<T> to find lowest cost resource
// Use runtime polymorphism via base class pointers
// Overload + operator to combine costs of two resources
// Create friend function to display resource summary
// Use static member to count total resources
// Store resource records in a file
// Read back records using stringstream
// Handle exceptions for:
// Invalid cost (less than or equal to zero)
// Empty resource name
// File opening error
// Constraints
// Resource name cannot be empty
// Maximum resources: 10
// Sample Output
// Resource Added Successfully
// Cheapest Resource: 5000
// Record Saved Successfully

#include<iostream>
#include<string>
#include<fstream>
#include<sstream>
using namespace std;

// ─────────────────────────────────────────
// Function Template: findCheapest
// ─────────────────────────────────────────
template<typename T>
T findCheapest(T arr[], int size){
    T cheapest = arr[0];
    for(int i = 1; i < size; i++){
        if(arr[i] < cheapest){
            cheapest = arr[i];
        }
    }
    return cheapest;
}

// ─────────────────────────────────────────
// Base Class: Campus
// ─────────────────────────────────────────
class Campus{
    protected:
    string campusName;
    string campusLocation;
    public:
    Campus():campusName(""),campusLocation(""){}
    Campus(string name, string location):campusName(name),campusLocation(location){}
    virtual ~Campus(){}

    void setCampusName(string name)         { campusName     = name;     }
    void setCampusLocation(string location) { campusLocation = location; }

    string getCampusName()     const { return campusName;     }
    string getCampusLocation() const { return campusLocation; }

    virtual void display() const {
        cout << "Campus Name    : " << campusName     << endl;
        cout << "Campus Location: " << campusLocation << endl;
    }
};

// ─────────────────────────────────────────
// Derived Class: Department
// ─────────────────────────────────────────
class Department : public Campus{
    protected:
    int    departmentId;
    string departmentName;
    public:
    Department():Campus(),departmentId(0),departmentName(""){}
    Department(int id, string dName, string cName, string cLocation)
        :Campus(cName, cLocation), departmentId(id), departmentName(dName){}

    virtual ~Department(){}

    void setDepartmentId(int id)        { this->departmentId   = id;   }
    void setDepartmentName(string name) { this->departmentName = name; }

    int    getDepartmentId()   const { return departmentId;   }
    string getDepartmentName() const { return departmentName; }

    virtual void display() const override {
        Campus::display();
        cout << "Department ID  : " << departmentId   << endl;
        cout << "Department Name: " << departmentName << endl;
    }
};

// ─────────────────────────────────────────
// Class Template: Resource<T>
// ─────────────────────────────────────────
template<typename T>
class Resource : public Department{
    private:
    int    resourceId;
    string resourceName;
    T      cost;
    bool   availability;
    static int totalResources;

    public:
    // Default Constructor
    Resource():Department(),resourceId(0),resourceName(""),cost(0),availability(false){}

    // Parameterized Constructor
    Resource(int rId, string rName, T c, bool avail,
             int dId, string dName, string cName, string cLocation)
        :Department(dId, dName, cName, cLocation){
        if(rName.empty())
            throw "Resource name cannot be empty";
        setCost(c);
        resourceId   = rId;
        resourceName = rName;
        availability = avail;
        totalResources++;
        cout << "Resource Added Successfully" << endl;
    }

    // Destructor
    ~Resource(){}

    // Setters
    void setResourceId(int id)      { this->resourceId   = id;   }
    void setResourceName(string n)  {
        if(n.empty()) throw "Resource name cannot be empty";
        this->resourceName = n;
    }
    void setCost(T c){
        if(c <= 0) throw "Invalid cost: must be greater than zero";
        this->cost = c;
    }
    void setAvailability(bool a)    { this->availability = a; }

    // Getters
    int    getResourceId()   const { return resourceId;   }
    string getResourceName() const { return resourceName; }
    T      getCost()         const { return cost;         }
    bool   getAvailability() const { return availability; }

    // Check availability
    void checkAvailability() const {
        if(availability)
            cout << resourceName << " is Available" << endl;
        else
            cout << resourceName << " is Not Available" << endl;
    }

    // Operator + : combine costs
    Resource& operator+(Resource &r){
        this->cost += r.cost;
        return *this;
    }

    // Friend function
    template<typename U>
    friend void displayResourceSummary(Resource<U> &r);

    // Display
    void display() const override {
        cout << "========= Resource Detail =========" << endl;
        Department::display();
        cout << "Resource ID    : " << resourceId              << endl;
        cout << "Resource Name  : " << resourceName            << endl;
        cout << "Cost           : " << cost                    << endl;
        cout << "Availability   : " << (availability?"Yes":"No") << endl;
        cout << "===================================" << endl;
    }

    // Static
    static int getTotalResources(){ return totalResources; }

    // To record string
    string toRecord() const {
        return resourceName          + "|" +
               to_string(resourceId)+ "|" +
               departmentName       + "|" +
               campusName           + "|" +
               to_string(cost)      + "|" +
               (availability ? "Yes" : "No");
    }
};

// Static member definition
template<typename T>
int Resource<T>::totalResources = 0;

// ─────────────────────────────────────────
// Friend Function
// ─────────────────────────────────────────
template<typename T>
void displayResourceSummary(Resource<T> &r){
    cout << "===== Resource Summary =====" << endl;
    cout << "Resource : " << r.resourceName << endl;
    cout << "Cost     : " << r.cost         << endl;
    cout << "Campus   : " << r.campusName   << endl;
    cout << "Dept     : " << r.departmentName << endl;
    cout << "Available: " << (r.availability ? "Yes" : "No") << endl;
    cout << "============================" << endl;
}

// ─────────────────────────────────────────
// Save Record to File
// ─────────────────────────────────────────
template<typename T>
void saveRecord(Resource<T> &r){
    ofstream file("CampusRecords.txt", ios::app);
    if(!file){
        throw "File cannot be opened";
    }
    file << r.toRecord() << endl;
    file.close();
    cout << "Record Saved Successfully" << endl;
}

// ─────────────────────────────────────────
// Read Records from File
// ─────────────────────────────────────────
void readRecords(){
    ifstream file("CampusRecords.txt");
    if(!file){
        throw "File cannot be opened";
    }
    string line;
    cout << "\n======= Campus Resource Records =======" << endl;
    while(getline(file, line)){
        stringstream ss(line);
        string name, id, dept, campus, cost, avail;
        getline(ss, name,   '|');
        getline(ss, id,     '|');
        getline(ss, dept,   '|');
        getline(ss, campus, '|');
        getline(ss, cost,   '|');
        getline(ss, avail,  '|');
        cout << "Resource Name: " << name   << endl;
        cout << "Resource ID  : " << id     << endl;
        cout << "Department   : " << dept   << endl;
        cout << "Campus       : " << campus << endl;
        cout << "Cost         : " << cost   << endl;
        cout << "Available    : " << avail  << endl;
        cout << "---------------------------------------" << endl;
    }
    file.close();
}

// ─────────────────────────────────────────
// Main
// ─────────────────────────────────────────
int main(){
    try{
        // ── Integer cost resources ──
        Resource<int> *resources[3];
        resources[0] = new Resource<int>(1, "Projector", 15000, true,
                                         101, "CS", "FAST", "Karachi");
        resources[1] = new Resource<int>(2, "Lab Computer", 80000, true,
                                         102, "EE", "FAST", "Karachi");
        resources[2] = new Resource<int>(3, "Whiteboard", 5000, false,
                                         103, "BBA", "FAST", "Karachi");

        // Runtime polymorphism via base pointer
        Campus *c[3];
        c[0] = resources[0];
        c[1] = resources[1];
        c[2] = resources[2];

        // Calls Resource::display() at runtime
        for(int i = 0; i < 3; i++)
            c[i]->display();

        // Check availability
        for(int i = 0; i < 3; i++)
            resources[i]->checkAvailability();

        // Save to file
        for(int i = 0; i < 3; i++)
            saveRecord(*resources[i]);

        // Read from file
        readRecords();

        // Function template: findCheapest
        int costs[3];
        for(int i = 0; i < 3; i++)
            costs[i] = resources[i]->getCost();
        cout << "\nCheapest Resource Cost: " << findCheapest(costs, 3) << endl;

        // Friend function
        displayResourceSummary(*resources[0]);

        // Operator +
        *resources[0] + *resources[2];
        cout << "Combined Cost: " << resources[0]->getCost() << endl;

        // Static member
        cout << "Total Resources: " << Resource<int>::getTotalResources() << endl;

        // ── Float cost resource ──
        cout << "\n--- Float Cost Example ---" << endl;
        Resource<float> fr(4, "Smart Board", 25000.50f, true,
                           104, "Math", "FAST", "Lahore");
        fr.display();
        saveRecord(fr);

        // Free memory
        for(int i = 0; i < 3; i++){
            delete resources[i];
            resources[i] = nullptr;
        }

        // Test exception: invalid cost
        cout << "\n--- Testing invalid cost ---" << endl;
        Resource<int> bad(99, "Test", -500, true, 0, "None", "None", "None");

    }catch(const char* msg){
        cout << "Error: " << msg << endl;
    }
    return 0;
}