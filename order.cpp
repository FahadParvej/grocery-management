
#include <iostream>
#include <vector>
using namespace std;

struct OrderItem {
    string name;
    int quantity;
    double price;
};

vector<OrderItem> order;

void addItem() {
    OrderItem item;

    cout << "Enter product name: ";
    cin >> item.name;

    cout << "Enter quantity: ";
    cin >> item.quantity;

    cout << "Enter unit price: ";
    cin >> item.price;

    if (item.quantity <= 0 || item.price < 0) {
        cout << "Invalid quantity or price!\n";
        return;
    }

    order.push_back(item);
    cout << "Item added to order!\n";
}

void displayOrder() {
    double total = 0;

    cout << "\n--- Order Details ---\n";

    for (const auto &item : order) {
        double subtotal = item.quantity * item.price;
        cout << item.name
             << " | Quantity: " << item.quantity
             << " | Subtotal: " << subtotal << endl;

        total += subtotal;
    }

    cout << "Total Bill: " << total << endl;
}

int main() {
    int choice;

    do {
        cout << "\n--- Order Management ---\n";
        cout << "1. Add Item\n";
        cout << "2. View Order and Bill\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addItem(); break;
            case 2: displayOrder(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
