#include <iostream>
#include <fstream>

using namespace std;

int main() {
    int choice;
    do {
        cout << "WAREHOUSE" << endl;
        cout << "1 for add product" << endl;
        cout << "2 for add price" << endl;
        cout << "3 for add date" << endl;
        cout << "4 for add expire" << endl;
        cout << "5 for show all" << endl;
        cout << "0 for clear" << endl;
        cin >> choice;
        if (choice == 1) {
            char product[100];
            cout << "add product name ";
            cin >> product;
            ofstream file("product.txt", ios_base::app);
            if (file.is_open()) {
                file << product << endl;
                file.close();
                cout << "product added" << endl;
            }
        }
        if (choice == 2) {
            float price;
            cout << "add product price ";
            cin >> price;
            ofstream file("price.txt", ios_base::app);
            if (file.is_open()) {
                file << price << endl;
                file.close();
                cout << "price added" << endl;
            }
        }
        if (choice == 3) {
            char date[100];
            cout << "add product date ";
            cin >> date;
            ofstream file("date.txt", ios_base::app);
            if (file.is_open()) {
                file << date << endl;
                file.close();
                cout << "date added" << endl;
            }
        }
        if (choice == 4) {
            char exp[100];
            cout << "add expire time ";
            cin >> exp;
            ofstream file("expire.txt", ios_base::app);
            if (file.is_open()) {
                file << exp << endl;
                file.close();
                cout << "expire added" << endl;
            }
        }
        if (choice == 5) {
            ifstream product_file("product.txt");
            ifstream price_file("price.txt");
            ifstream data_file("date.txt");
            ifstream expire_file("expire.txt");
            char product[100], date[100], exp[100];
            float price;
            cout << "PRODUCT PRICE DATE EXPIRE" << endl;
            while (product_file >> product && price_file >> price && data_file >> date && expire_file >> exp) {
                cout << product << "    "
                    << price << "   "
                    << date << "    "
                    << exp << endl;
            }
            product_file.close();
            price_file.close();
            data_file.close();
            expire_file.close();
        }
        if (choice == 0) {
            ofstream f1("product.txt", ios_base::out);
            ofstream f2("price.txt", ios_base::out);
            ofstream f3("date.txt", ios_base::out);
            ofstream f4("expire.txt", ios_base::out);
            cout << "warehouse cleared" << endl;
        }
    } while (choice != 0);
    return 0;
}
