//PP lab----- EXP 7: SHOPPING LIST
#include <iostream>
#include <iomanip> // For formatting output
#include <cstring>
using namespace std;

class ShoppingList 
{
private:
    struct item
    {
        char name[20];
        int codeno;
        int qty;
        float price;
        float totalprice;
    };
    item items[100];  // Array to store shopping items
    int count = 0;    // Keeps track of the number of items in the list

public:
    void menu();          // Method to input initial menu items
    void display();       // Method to display all items
    void add_item();      // Method to add items to the list
    void delete_item();   // Method to delete an item
    void bill();          // Method to generate the bill
};

void ShoppingList::menu()
{
    int i, n; // Total number of items in menu
    cout << "Enter the total number of items in menu:";
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cout << "Enter name of item " << i + 1 << ":" << endl;
        cin >> items[count].name;
        cout << "Enter the code number: " << endl;
        cin >> items[count].codeno;
        cout << "Enter the quantity: " << endl;
        cin >> items[count].qty;
        cout << "Enter price per piece: " << endl;
        cin >> items[count].price;
        items[count].totalprice = items[count].price * items[count].qty;
        count++;
    }
}

void ShoppingList::display()
{
    cout << "Displaying all the items:" << endl;
    cout << left << setw(10) << "NAME" << setw(10) << "CODE" << setw(10) << "QUANTITY" << setw(10) << "PRICE" << setw(10) << "TOTAL" << endl;
    for (int i = 0; i < count; i++)
    {
        cout << left << setw(10) << items[i].name << setw(10) << items[i].codeno << setw(10) 
		<< items[i].qty << setw(10) << items[i].price << setw(10) << items[i].totalprice << endl;
    }
}

void ShoppingList::add_item()
{
    int x, i;
    cout << "\nEnter no. of items you want to add to the list:";
    cin >> x;
    cout << "Adding Items" << endl;
    if (count < 100)
    { 
        for (i = 0; i < x; i++)
        {
            cout << "Enter name of item: ";
            cin >> items[count].name;
            cout << "Enter the code number: ";
            cin >> items[count].codeno;
            cout << "Enter the quantity: ";
            cin >> items[count].qty;
            cout << "Enter price per piece: ";
            cin >> items[count].price;
            items[count].totalprice = items[count].price * items[count].qty;
            count++;
        }
        cout << "Item added successfully!" << endl;
    }
    else
    {
        cout << "Shopping list is full. Cannot add more items." << endl;
    }
}

void ShoppingList::delete_item()
{
    int codeToDelete;
    cout << "\nEnter the code of the item to delete:";
    cin >> codeToDelete;
    for (int i = 0; i < count; i++)
    {
        if (items[i].codeno == codeToDelete) 
        {
            items[i] = items[count - 1];
            count--;
            cout << "Item with code '" << codeToDelete << "' deleted successfully!" << endl;
            return;
        }
    }
    cout << "Item with code '" << codeToDelete << "' not found in the shopping list." << endl << endl;
}

void ShoppingList::bill()
{
    cout << "\nBILL:" << endl;
    cout << left << setw(10) << "CODE" << setw(10) << "NAME" << setw(10) << "QUANTITY" << setw(10) << "PRICE" << setw(10) << "TOTAL" << endl;
    float grandTotal = 0;
    for (int i = 0; i < count; i++)
    {
        cout << left << setw(10) << items[i].codeno << setw(10) << items[i].name << setw(10) << items[i].qty << setw(10) 
		<< items[i].price << setw(10) << items[i].totalprice << endl;
        grandTotal += items[i].totalprice;
    }

    cout << "Grand Total: Rs." << grandTotal << endl;
    float inventoryValue = 0;

    for (int i = 0; i < count; i++)
    {
        inventoryValue += items[i].qty * items[i].price;
    }
    cout << "Total value of inventory: Rs." << inventoryValue << endl;
}

int main()
{
    int choice;
    ShoppingList list;
    list.menu();

    while (1)
    {
        cout << "===== Shopping List Menu =====" << endl;
        cout << "\n 1) Display \n 2) Adding items to the list \n 3) Delete an item from the list \n"
		" 4) Generating the Bill \n 5) Exit \n Enter your choice: " << endl;
        cin >> choice;

        switch (choice)
        {
            case 1:
                list.display();
                break;
            case 2:
                list.add_item();
                list.display();
                break;
            case 3:
                list.delete_item();
                list.display();
                break;
            case 4:
                list.bill();
                break;
            case 5:
                cout << "Exiting the program." << endl;
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
    return 0;
}



