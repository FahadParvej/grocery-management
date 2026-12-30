
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Product {
    int id;
    string name;
    double price;
    int quantity;
};

vector<Product> products;

void addProduct() {
    Product p;

    cout << "Enter Product ID: ";
    cin >> p.id;

    cout << "Enter Product Name: ";
    cin >> p.name;

    cout << "Enter Price: ";
    cin >> p.price;

    cout << "Enter Quantity: ";
    cin >> p.quantity;

    products.push_back(p);
    cout << "Product added successfully!\n";
}

void displayProducts() {
    for (const auto &p : products) {
        cout << "\nID: " << p.id
             << "\nName: " << p.name
             << "\nPrice: " << p.price
             << "\nQuantity: " << p.quantity << "\n";
    }
}

void searchProduct() {
    int id;
    cout << "Enter Product ID: ";
    cin >> id;

    for (const auto &p : products) {
        if (p.id == id) {
            cout << "Product Found: " << p.name
                 << "\nPrice: " << p.price
                 << "\nQuantity: " << p.quantity << "\n";
            return;
        }
    }

    cout << "Product not found!\n";
}

int main() {
    int choice;

    do {
        cout << "\n--- Grocery Management ---\n";
        cout << "1. Add Product\n";
        cout << "2. Display Products\n";
        cout << "3. Search Product\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addProduct(); break;
            case 2: displayProducts(); break;
            case 3: searchProduct(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}
