// Question 1
// Pharmacy Medicine Management System
// A pharmacy wants a simple program to manage medicines for its customers. The system should store medicine information, record prescriptions, and generate the bill.
// Requirements
// Create a class Medicine with the following private data members:
// Medicine ID
// Medicine Name
// Dosage (mg)
// Price Per Unit
// Quantity
// Implement:
// Default constructor
// Parameterized constructor
// Destructor
// Setter and getter functions
// Member Functions:
// Input medicine details
// Calculate total bill
// Display medicine details
// Constraints:
// Price per unit must be greater than zero
// Quantity must be greater than zero
// Sample Output
// Medicine Added Successfully
// Total Bill: 2500
#include<iostream>
#include<string>
using namespace std;

class Medicine{
    private:
    int medicineId;
    string medicineName;
    int dosage;
    float pricePerUnit;
    int quantity;
    public:
    Medicine():medicineId(0),medicineName(""),dosage(0),pricePerUnit(0.0),quantity(0){}
    Medicine(int id,string name,int dose,float price,int qty){
        medicineId=id;
        medicineName=name;
        dosage=dose;
        setPricePerUnit(price);
        setQuantity(qty);
        cout<<"Medicine added successfully"<<endl;
    }
    void setMedicineId(int id){medicineId=id;}
    void setMedicineName(string name){medicineName=name;};
    void setDosage(int dose){dosage=dose;}
    void setPricePerUnit(float price){
        if(price<=0){
            throw "Price must be greater than zero ";
        }
        pricePerUnit=price;
    }
    void setQuantity(int qty){
        if(qty<=0){
            throw "Quantity must be greater than zero";
        }
        quantity=qty;
    }
    int getMedicineId(){return medicineId;}
    string getMedicineName(){return medicineName;}
    int getDosage(){return dosage;}
    float getPricePerUnit(){return pricePerUnit;};
    int getQuantity(){return quantity;}

    void inputMedicineDetails(){
        cout<<"Enter medicine Id:"<<endl;
        cin>>medicineId;
        cin.ignore();
        cout<<"Enter medicine name:"<<endl;
        getline(cin,medicineName);
        cout<<"Enter dosage(mg):"<<endl;
        cin>>dosage;
        cout<<"Enter price per unit:"<<endl;
        cin>>pricePerUnit;
        cout<<"Enter quantity:"<<endl;
        cin>>quantity;
        cout<<"Medicine added successfully"<<endl;
    }
    void calculateTotalBill(){
        cout<<"Total bill:"<<pricePerUnit*quantity<<endl;
    }

    void displayMedicineDetail(){
        cout<<"===========Medicine Detail========"<<endl;
        cout<<"Medicine Id:"<<medicineId<<endl;
        cout<<"Medicine name:"<<medicineName<<endl;
        cout<<"Dosage:"<<dosage<<endl;
        cout<<"Price per unit:"<<pricePerUnit<<endl;
        cout<<"Quantity:"<<quantity<<endl;
        calculateTotalBill();
        cout<<"=================================="<<endl;
    }
};
int main(){
    try{
    Medicine m1(1,"panadol",5,12.5,200);
    m1.calculateTotalBill();
    m1.displayMedicineDetail();
    Medicine m2;
    m2.inputMedicineDetails();
    m2.calculateTotalBill();
    m2.displayMedicineDetail();
    }catch(const char*msg){
        cout<<msg<<endl;
    }
    return 0;
}