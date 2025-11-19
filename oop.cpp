#include <iostream>
#include <string>
using namespace std;

// ===============================
// Base Class: CustomerData
// ===============================
class CustomerData {
protected:
    string name;
    string address;
    string phone;

public:
    CustomerData() {
        name = "";
        address = "";
        phone = "";
    }

    CustomerData(string n, string a, string p) {
        name = n;
        address = a;
        phone = p;
    }

    // Setters
    void setName(string n) { name = n; }
    void setAddress(string a) { address = a; }
    void setPhone(string p) { phone = p; }

    // Getters
    string getName() const { return name; }
    string getAddress() const { return address; }
    string getPhone() const { return phone; }
};


// ==============================================
// Derived Class: PreferredCustomer
// ==============================================
class PreferredCustomer : public CustomerData {
private:
    double purchasesAmount;
    double discountLevel;

public:
    PreferredCustomer() {
        purchasesAmount = 0.0;
        discountLevel = 0.0;
    }

    PreferredCustomer(string n, string a, string p, double purchases)
        : CustomerData(n, a, p)
    {
        setPurchasesAmount(purchases); // Also sets discount automatically
    }

    // Set purchase amount with validation
    void setPurchasesAmount(double amount) {
        if (amount < 0) {
            cout << "Error: Purchase amount cannot be negative. Setting to 0.\n";
            purchasesAmount = 0;
        } else {
            purchasesAmount = amount;
        }

        updateDiscount();
    }

    // Getters
    double getPurchasesAmount() const { return purchasesAmount; }
    double getDiscountLevel() const { return discountLevel; }

    // Determine discount based on purchases
    void updateDiscount() {
        if (purchasesAmount >= 2000)
            discountLevel = 0.10;
        else if (purchasesAmount >= 1500)
            discountLevel = 0.07;
        else if (purchasesAmount >= 1000)
            discountLevel = 0.06;
        else if (purchasesAmount >= 500)
            discountLevel = 0.05;
        else
            discountLevel = 0.0;
    }
};


// ===============================
// Demonstration Program
// ===============================
int main() {
    string name, address, phone;
    double purchases;

    cout << "Enter customer name: ";
    getline(cin, name);

    cout << "Enter address: ";
    getline(cin, address);

    cout << "Enter phone number: ";
    getline(cin, phone);

    cout << "Enter total purchases amount: ";
    cin >> purchases;

    // Create PreferredCustomer object
    PreferredCustomer pc(name, address, phone, purchases);

    // Output customer data
    cout << "\n===== CUSTOMER SUMMARY =====\n";
    cout << "Name: " << pc.getName() << endl;
    cout << "Address: " << pc.getAddress() << endl;
    cout << "Phone: " << pc.getPhone() << endl;

    cout << "Total Purchases: $" << pc.getPurchasesAmount() << endl;
    cout << "Discount Level: " << pc.getDiscountLevel() * 100 << "%\n";

    return 0;
}
