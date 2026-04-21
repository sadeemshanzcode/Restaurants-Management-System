#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    // =============================================
    // DATA STORAGE - parallel arrays for each entity
    // =============================================

    // Menu items
    int    menuID[100];
    string menuName[100];
    float  menuPrice[100];
    int    menuStock[100];
    int    menuCount = 0;

    // Customers
    int    customerID[100];
    string customerName[100];
    string customerUsername[100];
    string customerPassword[100];
    int    customerCount = 0;

    // Orders
    int    orderID[200];
    int    orderCustomerID[200];
    int    orderItemID[200];
    int    orderQuantity[200];
    float  orderTotal[200];
    string orderStatus[200];
    int    orderCount = 0;

    // =============================================
    // MAIN LOOP - keeps the program running
    // =============================================
    while (true)
    {
        system("cls");
        cout << endl;
        cout << "==========================================" << endl;
        cout << "      Restaurant Management System        " << endl;
        cout << "==========================================" << endl;
        cout << "  1. Admin Login" << endl;
        cout << "  2. Customer Login" << endl;
        cout << "  3. Customer Register" << endl;
        cout << "  4. Exit" << endl;
        cout << "==========================================" << endl;
        cout << "Choose option: ";

        int choice;
        cin >> choice;

        // =============================================
        // OPTION 1: ADMIN LOGIN
        // =============================================
        if (choice == 1)
        {
            // Admin gets 3 tries to login
            for (int attempt = 1; attempt <= 3; attempt++)
            {
                system("cls");
                cout << "========== Admin Login (Attempt " << attempt << "/3) ==========" << endl;

                string uname, upass;
                cout << "Username: ";
                cin >> uname;
                cout << "Password: ";
                cin >> upass;

                // Check hardcoded admin credentials
                if (uname == "admin" && upass == "admin123")
                {
                    cout << "\nLogin Successful! Welcome Admin!" << endl;
                    getch();

                    // ---- ADMIN MENU ----
                    while (true)
                    {
                        system("cls");
                        cout << "========== Admin Menu ==========" << endl;
                        cout << "  1. Add Menu Item" << endl;
                        cout << "  2. View All Menu Items" << endl;
                        cout << "  3. Update Menu Item" << endl;
                        cout << "  4. View All Orders" << endl;
                        cout << "  5. View All Customers" << endl;
                        cout << "  6. Logout" << endl;
                        cout << "================================" << endl;
                        cout << "Choose option: ";

                        int adminOption;
                        cin >> adminOption;

                        // --- Admin Option 1: Add a new food item to menu ---
                        if (adminOption == 1)
                        {
                            system("cls");
                            cout << "========== Add Menu Item ==========" << endl;

                            // Auto-assign ID based on current count
                            menuID[menuCount] = menuCount + 1;

                            cout << "Item Name : ";
                            cin >> menuName[menuCount];
                            cout << "Price (Rs): ";
                            cin >> menuPrice[menuCount];
                            cout << "Stock Qty : ";
                            cin >> menuStock[menuCount];

                            menuCount++; // increase total item count
                            cout << "\nItem added successfully!" << endl;
                            getch();
                        }

                        // --- Admin Option 2: Show all menu items in a table ---
                        else if (adminOption == 2)
                        {
                            system("cls");
                            cout << "========== All Menu Items ==========" << endl;

                            if (menuCount == 0)
                            {
                                cout << "No items in menu yet!" << endl;
                            }
                            else
                            {
                                cout << "ID\tName\t\tPrice\tStock" << endl;
                                cout << "------------------------------------" << endl;

                                for (int i = 0; i < menuCount; i++)
                                {
                                    // Skip items that were "deleted" (name set to blank)
                                    if (menuName[i] != " ")
                                    {
                                        cout << menuID[i]    << "\t"
                                             << menuName[i]  << "\t\t"
                                             << menuPrice[i] << "\t"
                                             << menuStock[i] << endl;
                                    }
                                }
                            }
                            getch();
                        }

                        // --- Admin Option 3: Edit an existing menu item by ID ---
                        else if (adminOption == 3)
                        {
                            system("cls");
                            cout << "========== Update Menu Item ==========" << endl;
                            cout << "Enter Item ID to update: ";

                            int searchID;
                            cin >> searchID;

                            // Search for the item with matching ID
                            int foundAt = -1;
                            for (int i = 0; i < menuCount; i++)
                            {
                                if (menuID[i] == searchID)
                                    foundAt = i;
                            }

                            if (foundAt != -1)
                            {
                                cout << "New Name  : ";
                                cin >> menuName[foundAt];
                                cout << "New Price : ";
                                cin >> menuPrice[foundAt];
                                cout << "New Stock : ";
                                cin >> menuStock[foundAt];
                                cout << "\nItem updated successfully!" << endl;
                            }
                            else
                            {
                                cout << "Item not found!" << endl;
                            }
                            getch();
                        }

                        // --- Admin Option 4: See all orders placed by customers ---
                        else if (adminOption == 4)
                        {
                            system("cls");
                            cout << "========== All Orders ==========" << endl;

                            if (orderCount == 0)
                            {
                                cout << "No orders yet!" << endl;
                            }
                            else
                            {
                                cout << "OrderID\tCustID\tItemID\tQty\tTotal\t\tStatus" << endl;
                                cout << "----------------------------------------------------" << endl;

                                for (int i = 0; i < orderCount; i++)
                                {
                                    // Skip cancelled orders
                                    if (orderStatus[i] != "Cancelled")
                                    {
                                        cout << orderID[i]           << "\t"
                                             << orderCustomerID[i]   << "\t"
                                             << orderItemID[i]        << "\t"
                                             << orderQuantity[i]      << "\t"
                                             << "Rs. " << orderTotal[i] << "\t"
                                             << orderStatus[i]        << endl;
                                    }
                                }
                            }
                            getch();
                        }

                        // --- Admin Option 5: See all registered customers ---
                        else if (adminOption == 5)
                        {
                            system("cls");
                            cout << "========== All Customers ==========" << endl;

                            if (customerCount == 0)
                            {
                                cout << "No customers registered yet!" << endl;
                            }
                            else
                            {
                                cout << "ID\tName\t\tUsername" << endl;
                                cout << "------------------------------------" << endl;

                                for (int i = 0; i < customerCount; i++)
                                {
                                    // Skip deleted customers
                                    if (customerName[i] != " ")
                                    {
                                        cout << customerID[i]       << "\t"
                                             << customerName[i]     << "\t\t"
                                             << customerUsername[i] << endl;
                                    }
                                }
                            }
                            getch();
                        }

                        // --- Admin Option 6: Logout from admin panel ---
                        else if (adminOption == 6)
                        {
                            cout << "\nLogged out from Admin!" << endl;
                            getch();
                            break; // exit admin menu loop
                        }
                    }

                    break; // exit login attempt loop after success
                }
                else
                {
                    cout << "\nWrong credentials! Try again." << endl;
                    getch();
                }
            }
        }

        // =============================================
        // OPTION 2: CUSTOMER LOGIN
        // =============================================
        else if (choice == 2)
        {
            system("cls");
            cout << "========== Customer Login ==========" << endl;

            string uname, upass;
            cout << "Username: ";
            cin >> uname;
            cout << "Password: ";
            cin >> upass;

            // Search for customer with matching username + password
            int loggedIn = -1;
            for (int i = 0; i < customerCount; i++)
            {
                if (customerUsername[i] == uname && customerPassword[i] == upass)
                    loggedIn = i;
            }

            if (loggedIn == -1)
            {
                cout << "\nWrong username or password!" << endl;
                getch();
            }
            else
            {
                cout << "\nWelcome, " << customerName[loggedIn] << "!" << endl;
                getch();

                // ---- CUSTOMER MENU ----
                while (true)
                {
                    system("cls");
                    cout << "========== Customer Menu ==========" << endl;
                    cout << "  Hi, " << customerName[loggedIn] << "!" << endl;
                    cout << "====================================" << endl;
                    cout << "  1. View Menu" << endl;
                    cout << "  2. Place Order" << endl;
                    cout << "  3. View My Orders" << endl;
                    cout << "  4. Cancel My Order" << endl;
                    cout << "  5. View My Bill" << endl;
                    cout << "  6. Logout" << endl;
                    cout << "====================================" << endl;
                    cout << "Choose option: ";

                    int custOption;
                    cin >> custOption;

                    // --- Customer Option 1: Browse the food menu ---
                    if (custOption == 1)
                    {
                        system("cls");
                        cout << "========== Our Menu ==========" << endl;

                        if (menuCount == 0)
                        {
                            cout << "Menu is empty right now!" << endl;
                        }
                        else
                        {
                            cout << "ID\tName\t\tPrice\tAvailable" << endl;
                            cout << "------------------------------------" << endl;

                            for (int i = 0; i < menuCount; i++)
                            {
                                if (menuName[i] != " ")
                                {
                                    // Show Yes/No for stock availability
                                    string avail = (menuStock[i] > 0) ? "Yes" : "Out of Stock";

                                    cout << menuID[i]    << "\t"
                                         << menuName[i]  << "\t\t"
                                         << "Rs. " << menuPrice[i] << "\t"
                                         << avail << endl;
                                }
                            }
                        }
                        getch();
                    }

                    // --- Customer Option 2: Place a new order ---
                    else if (custOption == 2)
                    {
                        system("cls");
                        cout << "========== Place Order ==========" << endl;

                        cout << "Enter Item ID: ";
                        int itemID;
                        cin >> itemID;

                        // Find the item in menu
                        int itemIndex = -1;
                        for (int i = 0; i < menuCount; i++)
                        {
                            if (menuID[i] == itemID && menuName[i] != " ")
                                itemIndex = i;
                        }

                        if (itemIndex == -1)
                        {
                            cout << "Item not found in menu!" << endl;
                        }
                        else if (menuStock[itemIndex] <= 0)
                        {
                            cout << "Sorry, this item is out of stock!" << endl;
                        }
                        else
                        {
                            cout << "Enter Quantity: ";
                            int qty;
                            cin >> qty;

                            // Calculate total with 17% tax
                            float subtotal = menuPrice[itemIndex] * qty;
                            float tax      = subtotal * 0.17;
                            float total    = subtotal + tax;

                            // Save order to arrays
                            orderID[orderCount]           = orderCount + 1;
                            orderCustomerID[orderCount]   = customerID[loggedIn];
                            orderItemID[orderCount]       = itemID;
                            orderQuantity[orderCount]     = qty;
                            orderTotal[orderCount]        = total;
                            orderStatus[orderCount]       = "Pending";
                            orderCount++;

                            // Reduce stock
                            menuStock[itemIndex] -= qty;

                            cout << "\nOrder placed! Summary:" << endl;
                            cout << "Item    : " << menuName[itemIndex] << endl;
                            cout << "Qty     : " << qty << endl;
                            cout << "Subtotal: Rs. " << subtotal << endl;
                            cout << "Tax 17%%: Rs. " << tax << endl;
                            cout << "Total   : Rs. " << total << endl;
                        }
                        getch();
                    }

                    // --- Customer Option 3: See my own orders ---
                    else if (custOption == 3)
                    {
                        system("cls");
                        cout << "========== My Orders ==========" << endl;

                        bool found = false;
                        cout << "OrderID\tItemID\tQty\tTotal\t\tStatus" << endl;
                        cout << "----------------------------------------------------" << endl;

                        for (int i = 0; i < orderCount; i++)
                        {
                            // Only show orders belonging to this customer
                            if (orderCustomerID[i] == customerID[loggedIn])
                            {
                                cout << orderID[i]        << "\t"
                                     << orderItemID[i]    << "\t"
                                     << orderQuantity[i]  << "\t"
                                     << "Rs. " << orderTotal[i] << "\t"
                                     << orderStatus[i]    << endl;
                                found = true;
                            }
                        }

                        if (!found)
                            cout << "You haven't placed any orders yet!" << endl;

                        getch();
                    }

                    // --- Customer Option 4: Cancel a pending order ---
                    else if (custOption == 4)
                    {
                        system("cls");
                        cout << "========== Cancel Order ==========" << endl;
                        cout << "Enter Order ID to cancel: ";

                        int searchID;
                        cin >> searchID;

                        bool found = false;
                        for (int i = 0; i < orderCount; i++)
                        {
                            // Can only cancel your own Pending orders
                            if (orderID[i] == searchID &&
                                orderCustomerID[i] == customerID[loggedIn] &&
                                orderStatus[i] == "Pending")
                            {
                                orderStatus[i] = "Cancelled";
                                found = true;
                                cout << "\nOrder #" << searchID << " cancelled successfully!" << endl;
                            }
                        }

                        if (!found)
                            cout << "Order not found or it's already confirmed!" << endl;

                        getch();
                    }

                    // --- Customer Option 5: View full bill for an order ---
                    else if (custOption == 5)
                    {
                        system("cls");
                        cout << "========== My Bill ==========" << endl;
                        cout << "Enter Order ID: ";

                        int searchID;
                        cin >> searchID;

                        bool found = false;
                        for (int i = 0; i < orderCount; i++)
                        {
                            if (orderID[i] == searchID &&
                                orderCustomerID[i] == customerID[loggedIn])
                            {
                                // Find the item details for this order
                                int itemIndex = -1;
                                for (int j = 0; j < menuCount; j++)
                                {
                                    if (menuID[j] == orderItemID[i])
                                        itemIndex = j;
                                }

                                float subtotal = 0, tax = 0, total = 0;
                                string itemLabel = "Unknown";

                                if (itemIndex != -1)
                                {
                                    itemLabel = menuName[itemIndex];
                                    subtotal  = menuPrice[itemIndex] * orderQuantity[i];
                                    tax       = subtotal * 0.17;
                                    total     = subtotal + tax;
                                }

                                // Print receipt-style bill
                                cout << "====================================" << endl;
                                cout << "         RESTAURANT RECEIPT         " << endl;
                                cout << "====================================" << endl;
                                cout << "Order ID  : " << orderID[i]      << endl;
                                cout << "Item      : " << itemLabel        << endl;
                                cout << "Qty       : " << orderQuantity[i] << endl;
                                cout << "------------------------------------" << endl;
                                cout << "Subtotal  : Rs. " << subtotal     << endl;
                                cout << "Tax (17%) : Rs. " << tax           << endl;
                                cout << "------------------------------------" << endl;
                                cout << "TOTAL     : Rs. " << total         << endl;
                                cout << "Status    : " << orderStatus[i]   << endl;
                                cout << "====================================" << endl;

                                // Auto-confirm order after bill is viewed
                                if (orderStatus[i] == "Pending")
                                    orderStatus[i] = "Confirmed";

                                found = true;
                            }
                        }

                        if (!found)
                            cout << "Order not found!" << endl;

                        getch();
                    }

                    // --- Customer Option 6: Logout ---
                    else if (custOption == 6)
                    {
                        cout << "\nLogged out. Goodbye, " << customerName[loggedIn] << "!" << endl;
                        getch();
                        break; // exit customer menu loop
                    }
                }
            }
        }

        // =============================================
        // OPTION 3: CUSTOMER REGISTRATION
        // =============================================
        else if (choice == 3)
        {
            system("cls");
            cout << "========== Customer Register ==========" << endl;

            // Assign next available ID
            customerID[customerCount] = customerCount + 1;

            cout << "Your Name : ";
            cin >> customerName[customerCount];
            cout << "Username  : ";
            cin >> customerUsername[customerCount];
            cout << "Password  : ";
            cin >> customerPassword[customerCount];

            customerCount++; // one more customer added
            cout << "\nRegistered successfully! You can now login." << endl;
            getch();
        }

        // =============================================
        // OPTION 4: EXIT PROGRAM
        // =============================================
        else if (choice == 4)
        {
            system("cls");
            cout << "==========================================" << endl;
            cout << "   Thanks for using Restaurant Manager!   " << endl;
            cout << "           See you next time!             " << endl;
            cout << "==========================================" << endl;
            getch();
            break; // exit main loop and end program
        }
    }

    return 0;
}