//PP: EXP 12: A:store hardware and software
#include <iostream>
#include <string>
using namespace std;
class Item {
protected:
    string title;
    double price;

public:
    void getData()
	{
        cout << "Enter the title of the item: ";
        cin >> title;
        cout << "Enter the price of the item: ";
        cin >> price;
    }
    
    void displayData()
	{
        cout << "Item= " << title <<endl;
        cout << "Price= $" << price <<endl;
    }
};

class Sale
{
protected:
    double salesFigures[3];		//taken 3 here as need to find for 3 months

public:
    void getData() {
        for (int i = 0; i < 3; i++) {
            cout << "Enter sales figure for month " << i + 1 << ": $";
            cin >> salesFigures[i];
        }
    }

    void displayData() {
        for (int i = 0; i < 3; i++) {
            cout << "Month " << i + 1 << " Sales: $" << salesFigures[i] <<endl;
        }
    }
};

class HWItem : public Item, public Sale {
public:
    void getData() {
        Item::getData();
        Sale::getData();
    }

    void displayData() {
        Item::displayData();
        Sale::displayData();
    }
};

class SWItem : public Item, public Sale {
public:
    void getData() {
        Item::getData();
        Sale::getData();
    }

    void displayData() {
        Item::displayData();
        Sale::displayData();
    }
};

int main() {
    HWItem hardwareItem;
    SWItem softwareItem;

    cout << "Enter hardware item details:" <<endl;
    hardwareItem.getData();
    cout << "\nEnter software item details:" <<endl;
    softwareItem.getData();

    cout << "\nDisplaying hardware item details:" <<endl;
    hardwareItem.displayData();
    cout << "\nDisplaying software item details:" <<endl;
    softwareItem.displayData();

    return 0;
}

