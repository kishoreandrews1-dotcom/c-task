#include <iostream>
using namespace std;

class PencilBox {
public:

    int pens;
    int pencils;
    int erasers;


    void addItem() {
        pens++;
        pencils++;
        erasers++;
        cout << "\nAdded 1 pen, 1 pencil, and 1 eraser!\n";
    }

    void removeItem() {
        pens--;
        pencils--;
        erasers--;
        cout << "\nRemoved 1 pen, 1 pencil, and 1 eraser!\n";
    }

    void displayContents() {
        cout << "\n--- Pencil Box Contents ---\n";
        cout << "Pens: " << pens << endl;
        cout << "Pencils: " << pencils << endl;
        cout << "Erasers: " << erasers << endl;
    }
};

int main() {
    PencilBox myBox;


    cout << "Enter number of Pens: ";
    cin >> myBox.pens;

    cout << "Enter number of Pencils: ";
    cin >> myBox.pencils;

    cout << "Enter number of Erasers: ";
    cin >> myBox.erasers;

    myBox.displayContents();
    myBox.addItem();
    myBox.displayContents();
    myBox.removeItem();
    myBox.displayContents();

    return 0;
}
