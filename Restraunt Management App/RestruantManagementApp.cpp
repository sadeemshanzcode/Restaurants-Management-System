#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    // food menu arrays
    int itemID[100];
    string itemName[100];
    float itemPrice[100];
    int itemStock[100];
    int totalItems = 0;

    // customer arrays
    int custID[100];
    string custName[100];
    string custUser[100];
    string custPass[100];
    int totalCustomers = 0;

    // order arrays (bill is calculated when needed, not stored)
    int orderID[200];
    int orderByWhom[200];
    int orderItem[200];
    int orderQty[200];
    string orderState[200];
    int totalOrders = 0;

    while (true)
    {
        system("cls");
        cout << "\n===========================================" << endl;
        cout << "         Star Restaurant System            " << endl;
        cout << "===========================================" << endl;
        cout << " 1. Admin Login" << endl;
        cout << " 2. Customer Login" << endl;
        cout << " 3. Register as Customer" << endl;
        cout << " 4. Exit" << endl;
        cout << "===========================================" << endl;
        cout << " Enter choice: ";

        int choice;
        cin >> choice;

        // admin login
        if (choice == 1)
        {
            for (int tries = 1; tries <= 3; tries++)
            {
                system("cls");
                cout << "--- Admin Login (Try " << tries << "/3) ---" << endl;

                string user, pass;
                cout << "Username: ";
                cin >> user;
                cout << "Password: ";
                cin >> pass;

                if (user == "admin" && pass == "admin123")
                {
                    cout << "\nWelcome Admin!" << endl;
                    getch();

                    while (true)
                    {
                        system("cls");
                        cout << "===========================================" << endl;
                        cout << "              Admin Panel                  " << endl;
                        cout << "===========================================" << endl;
                        cout << " 1. Add Food Item" << endl;
                        cout << " 2. View Menu Items" << endl;
                        cout << " 3. Edit Food Item" << endl;
                        cout << " 4. View Orders" << endl;
                        cout << " 5. View Customers" << endl;
                        cout << " 6. Logout" << endl;
                        cout << "===========================================" << endl;
                        cout << " Enter choice: ";

                        int pick;
                        cin >> pick;

                        if (pick == 1)
                        {
                            system("cls");
                            cout << "--- Add Food Item ---" << endl;

                            itemID[totalItems] = totalItems + 1;
                            cout << "Item Name : ";
                            cin >> itemName[totalItems];
                            cout << "Price Rs  : ";
                            cin >> itemPrice[totalItems];
                            cout << "Stock     : ";
                            cin >> itemStock[totalItems];

                            totalItems++;
                            cout << "\nItem added!" << endl;
                            getch();
                        }

                        else if (pick == 2)
                        {
                            system("cls");
                            cout << "--- Menu Items ---" << endl;

                            if (totalItems == 0)
                            {
                                cout << "No items yet." << endl;
                            }
                            else
                            {
                                cout << "ID\tName\t\tPrice\tStock" << endl;
                                cout << "------------------------------------" << endl;
                                for (int i = 0; i < totalItems; i++)
                                {
                                    cout << itemID[i] << "\t"
                                         << itemName[i] << "\t\t"
                                         << itemPrice[i] << "\t"
                                         << itemStock[i] << endl;
                                }
                            }
                            getch();
                        }

                        else if (pick == 3)
                        {
                            system("cls");
                            cout << "--- Edit Food Item ---" << endl;
                            cout << "Enter Item ID: ";

                            int sid;
                            cin >> sid;

                            int found = -1;
                            for (int i = 0; i < totalItems; i++)
                            {
                                if (itemID[i] == sid)
                                    found = i;
                            }

                            if (found != -1)
                            {
                                cout << "New Name  : ";
                                cin >> itemName[found];
                                cout << "New Price : ";
                                cin >> itemPrice[found];
                                cout << "New Stock : ";
                                cin >> itemStock[found];
                                cout << "\nUpdated!" << endl;
                            }
                            else
                            {
                                cout << "Item not found." << endl;
                            }
                            getch();
                        }

                        else if (pick == 4)
                        {
                            system("cls");
                            cout << "--- All Orders ---" << endl;

                            if (totalOrders == 0)
                            {
                                cout << "No orders yet." << endl;
                            }
                            else
                            {
                                cout << "Order#\tCust#\tItem#\tQty\tStatus" << endl;
                                cout << "------------------------------------" << endl;
                                for (int i = 0; i < totalOrders; i++)
                                {
                                    if (orderState[i] != "Cancelled")
                                    {
                                        cout << orderID[i] << "\t"
                                             << orderByWhom[i] << "\t"
                                             << orderItem[i] << "\t"
                                             << orderQty[i] << "\t"
                                             << orderState[i] << endl;
                                    }
                                }
                            }
                            getch();
                        }

                        else if (pick == 5)
                        {
                            system("cls");
                            cout << "--- Registered Customers ---" << endl;

                            if (totalCustomers == 0)
                            {
                                cout << "No customers yet." << endl;
                            }
                            else
                            {
                                cout << "ID\tName\t\tUsername" << endl;
                                cout << "------------------------------------" << endl;
                                for (int i = 0; i < totalCustomers; i++)
                                {
                                    cout << custID[i] << "\t"
                                         << custName[i] << "\t\t"
                                         << custUser[i] << endl;
                                }
                            }
                            getch();
                        }

                        else if (pick == 6)
                        {
                            cout << "\nLogged out." << endl;
                            getch();
                            break;
                        }
                    }
                    break;
                }
                else
                {
                    cout << "\nWrong credentials, try again." << endl;
                    getch();
                }
            }
        }

        // customer login
        else if (choice == 2)
        {
            system("cls");
            cout << "--- Customer Login ---" << endl;

            string user, pass;
            cout << "Username: ";
            cin >> user;
            cout << "Password: ";
            cin >> pass;

            int myIndex = -1;
            for (int i = 0; i < totalCustomers; i++)
            {
                if (custUser[i] == user && custPass[i] == pass)
                    myIndex = i;
            }

            if (myIndex == -1)
            {
                cout << "\nWrong username or password!" << endl;
                getch();
            }
            else
            {
                cout << "\nWelcome, " << custName[myIndex] << "!" << endl;
                getch();

                while (true)
                {
                    system("cls");
                    cout << "===========================================" << endl;
                    cout << "  Hello " << custName[myIndex] << "!" << endl;
                    cout << "===========================================" << endl;
                    cout << " 1. View Menu" << endl;
                    cout << " 2. Place Order" << endl;
                    cout << " 3. My Orders" << endl;
                    cout << " 4. Cancel Order" << endl;
                    cout << " 5. View Bill" << endl;
                    cout << " 6. Logout" << endl;
                    cout << "===========================================" << endl;
                    cout << " Enter choice: ";

                    int pick;
                    cin >> pick;

                    if (pick == 1)
                    {
                        system("cls");
                        cout << "--- Our Menu ---" << endl;

                        if (totalItems == 0)
                        {
                            cout << "Menu is empty right now." << endl;
                        }
                        else
                        {
                            cout << "ID\tName\t\tPrice\t\tAvailable" << endl;
                            cout << "------------------------------------" << endl;
                            for (int i = 0; i < totalItems; i++)
                            {
                                string avail = (itemStock[i] > 0) ? "Yes" : "Out of Stock";
                                cout << itemID[i] << "\t"
                                     << itemName[i] << "\t\t"
                                     << "Rs." << itemPrice[i] << "\t\t"
                                     << avail << endl;
                            }
                        }
                        getch();
                    }

                    else if (pick == 2)
                    {
                        system("cls");
                        cout << "--- Place Order ---" << endl;
                        cout << "Enter Item ID: ";

                        int wid;
                        cin >> wid;

                        int itemAt = -1;
                        for (int i = 0; i < totalItems; i++)
                        {
                            if (itemID[i] == wid)
                                itemAt = i;
                        }

                        if (itemAt == -1)
                        {
                            cout << "Item not found!" << endl;
                        }
                        else if (itemStock[itemAt] <= 0)
                        {
                            cout << "Sorry, out of stock." << endl;
                        }
                        else
                        {
                            cout << "Quantity: ";
                            int qty;
                            cin >> qty;

                            float subtotal = itemPrice[itemAt] * qty;
                            float tax = subtotal * 0.17;
                            float total = subtotal + tax;

                            orderID[totalOrders] = totalOrders + 1;
                            orderByWhom[totalOrders] = custID[myIndex];
                            orderItem[totalOrders] = wid;
                            orderQty[totalOrders] = qty;
                            orderState[totalOrders] = "Pending";
                            totalOrders++;

                            itemStock[itemAt] -= qty;

                            cout << "\nOrder placed successfully!" << endl;
                            cout << "Item     : " << itemName[itemAt] << endl;
                            cout << "Qty      : " << qty << endl;
                            cout << "Subtotal : Rs." << subtotal << endl;
                            cout << "Tax 17%  : Rs." << tax << endl;
                            cout << "Total    : Rs." << total << endl;
                        }
                        getch();
                    }

                    else if (pick == 3)
                    {
                        system("cls");
                        cout << "--- My Orders ---" << endl;

                        bool found = false;
                        cout << "Order#\tItem#\tQty\tStatus" << endl;
                        cout << "------------------------------------" << endl;

                        for (int i = 0; i < totalOrders; i++)
                        {
                            if (orderByWhom[i] == custID[myIndex])
                            {
                                cout << orderID[i] << "\t"
                                     << orderItem[i] << "\t"
                                     << orderQty[i] << "\t"
                                     << orderState[i] << endl;
                                found = true;
                            }
                        }

                        if (!found)
                            cout << "You haven't ordered anything yet." << endl;

                        getch();
                    }

                    else if (pick == 4)
                    {
                        system("cls");
                        cout << "--- Cancel Order ---" << endl;
                        cout << "Enter Order #: ";

                        int sid;
                        cin >> sid;

                        bool found = false;
                        for (int i = 0; i < totalOrders; i++)
                        {
                            if (orderID[i] == sid &&
                                orderByWhom[i] == custID[myIndex] &&
                                orderState[i] == "Pending")
                            {
                                orderState[i] = "Cancelled";
                                found = true;
                                cout << "\nOrder #" << sid << " cancelled." << endl;
                            }
                        }

                        if (!found)
                            cout << "Order not found or already confirmed." << endl;

                        getch();
                    }

                    // bill is not stored -- we calculate it here using item price and qty
                    else if (pick == 5)
                    {
                        system("cls");
                        cout << "--- View Bill ---" << endl;
                        cout << "Enter Order #: ";

                        int sid;
                        cin >> sid;

                        bool found = false;
                        for (int i = 0; i < totalOrders; i++)
                        {
                            if (orderID[i] == sid && orderByWhom[i] == custID[myIndex])
                            {
                                int itemAt = -1;
                                for (int j = 0; j < totalItems; j++)
                                {
                                    if (itemID[j] == orderItem[i])
                                        itemAt = j;
                                }

                                float subtotal = itemPrice[itemAt] * orderQty[i];
                                float tax = subtotal * 0.17;
                                float total = subtotal + tax;

                                cout << "====================================" << endl;
                                cout << "           RECEIPT                  " << endl;
                                cout << "====================================" << endl;
                                cout << "Order #   : " << orderID[i] << endl;
                                cout << "Item      : " << itemName[itemAt] << endl;
                                cout << "Qty       : " << orderQty[i] << endl;
                                cout << "------------------------------------" << endl;
                                cout << "Subtotal  : Rs." << subtotal << endl;
                                cout << "Tax (17%) : Rs." << tax << endl;
                                cout << "------------------------------------" << endl;
                                cout << "Total     : Rs." << total << endl;
                                cout << "Status    : " << orderState[i] << endl;
                                cout << "====================================" << endl;

                                if (orderState[i] == "Pending")
                                    orderState[i] = "Confirmed";

                                found = true;
                            }
                        }

                        if (!found)
                            cout << "Order not found." << endl;

                        getch();
                    }

                    else if (pick == 6)
                    {
                        cout << "\nGoodbye, " << custName[myIndex] << "!" << endl;
                        getch();
                        break;
                    }
                }
            }
        }

        // new customer registration
        else if (choice == 3)
        {
            system("cls");
            cout << "--- Customer Registration ---" << endl;

            custID[totalCustomers] = totalCustomers + 1;
            cout << "Full Name : ";
            cin >> custName[totalCustomers];
            cout << "Username  : ";
            cin >> custUser[totalCustomers];
            cout << "Password  : ";
            cin >> custPass[totalCustomers];

            totalCustomers++;
            cout << "\nRegistered! You can now login." << endl;
            getch();
        }

        else if (choice == 4)
        {
            system("cls");
            cout << "Thankyou for using our system. Goodbye!" << endl;
            getch();
            break;
        }
    }

    return 0;
}
