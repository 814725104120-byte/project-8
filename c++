#include <iostream>
#include <string>
using namespace std;

class ShoppingCart {
public:
    string product[5] = {"Laptop", "Mobile", "Headphones", "Keyboard", "Mouse"};
    int price[5] = {50000, 20000, 2000, 1500, 800};
    int quantity[5] = {0, 0, 0, 0, 0};
    int total = 0, discount = 0, final_amount = 0;

    void displayProducts() {
        cout << "\n----- PRODUCT LIST -----\n";
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ". " << product[i] << " - Rs." << price[i] << endl;
        }
    }

    void addToCart() {
        int choice, qty;
        char ch;
        do {
            cout << "\nEnter product number to add to cart: ";
            cin >> choice;
            if (choice >= 1 && choice <= 5) {
                cout << "Enter quantity: ";
                cin >> qty;
                quantity[choice - 1] += qty;
                cout << "Item added to cart!\n";
            } else {
                cout << "Invalid choice!\n";
            }
            cout << "Do you want to add more items? (y/n): ";
            cin >> ch;
        } while (ch == 'y' || ch == 'Y');
    }

    void calculateTotal() {
        total = 0;
        for (int i = 0; i < 5; i++) {
            total += quantity[i] * price[i];
        }
        // Discount: 10% if total > 50000
        if (total > 50000) {
            discount = total * 10 / 100;
        } else {
            discount = 0;
        }
        final_amount = total - discount;
    }

    void displayBill() {
        cout << "\n----- BILL DETAILS -----\n";
        for (int i = 0; i < 5; i++) {
            if (quantity[i] > 0) {
                cout << product[i] << " x " << quantity[i] 
                     << " = Rs." << quantity[i] * price[i] << endl;
            }
        }
        cout << "\nTotal Amount : Rs." << total << endl;
        cout << "Discount : Rs." << discount << endl;
        cout << "Final Amount : Rs." << final_amount << endl;
    }
};

int main() {
    ShoppingCart cart;
    cout << "----- ONLINE SHOPPING CART SYSTEM -----\n";
    cart.displayProducts();
    cart.addToCart();
    cart.calculateTotal();
    cart.displayBill();
    return 0;
}