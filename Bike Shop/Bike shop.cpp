#include <iostream>
#include <iomanip>
using namespace std;



void addCredits(double& balance, double& option,int& creditOption)
{
    option = 1;
    while(option == 1)
    {
        cout << "You selected: Add credits" << endl;
        cout << "                         " << endl;
        cout << "Select credit amount:" << endl; // Sub-menu for adding credits
        cout << "1: 10 Credits" << endl;
        cout << "2: 20 Credits" << endl;
        cout << "3: 50 Credits" << endl;
        cout << "4: 100 Credits" << endl;

        cin >> balance;

        if (creditOption == 1)
        {
            balance = balance + 10;
            cout << "Your balance is now " << balance << endl;
        }
        else if (creditOption == 2)
        {
            balance = balance + 20;
            cout << "Your balance is now " << balance << endl;
        }
        else if (creditOption == 3)
        {
            balance = balance + 50;
            cout << "Your balance is now " << balance << endl;
        }
        else if (creditOption == 4)
        {
            balance = balance + 100;
            cout << "Your balance is now " << balance << endl;
        }
        break;

    }
}
void newBooking(double& balance,double& totalPrice,double& option,int& bikeOption,int& durationOption,int& accessoryOption)
{
    option = 2;
    while(option == 2)
    {

    
        cout << "                         " << endl;
        cout << "You selected: Create booking" << endl;
        cout << "                         " << endl;
        cout << "Create a booking package" << endl; // Booking package creation message
        cout << "Select a bike:" << endl;
        cout << "1. Standard Bike 5.00 credits" << endl;
        cout << "2. Mountain Bike 8.50 credits" << endl;
        cout << "3. Electric Bike 12.00 credits" << endl;

        
        cin >> bikeOption;

        if (bikeOption == 1) 
        {
            cout << "Standard Bike selected." << endl;
            cout << "5.00 credits have been added to checkout." << endl;
            totalPrice = totalPrice + 5;
                

                

        } 
        else if (bikeOption == 2)
        {
            cout << "Mountain Bike selected." << endl;
            cout << "                         " << endl;
            cout << "8.50 credits have been added to checkout." << endl;
            totalPrice = totalPrice + 8.5;
                

                
                
        } 
        else if (bikeOption == 3)
        {
            cout << "Electric Bike selected." << endl;
            cout << "                         " << endl;
            cout << "12.00 credits have been added to checkout." << endl;

                
            totalPrice = totalPrice + 12;
        } 
        else
        {
            cout << "Invalid bike option." << endl;
            continue;
        }

        

        cout << "Select rental duration:" << endl; // Rental duration selection
        cout << "                         " << endl;
        cout << "1. 1 hour 2.00 credits" << endl;
        cout << "2. Half-day (4 hours) 6.00 credits" << endl;
        cout << "3. Full-day (8 hours) 10.00 credits" << endl;
        cout << "4. Weekend (2 days) 18.00 credits" << endl;
            
        cin >> durationOption;
            
        if (durationOption == 1) 
        {
            cout << "1 hour selected." << endl;
            totalPrice = totalPrice + 2;
        } 
        else if (durationOption == 2)
        {
            cout << "Half-day (4 hours) selected." << endl;
            totalPrice = totalPrice + 6;
        } 
        else if (durationOption == 3)
        {
            cout << "Full-day (8 hours) selected." << endl;
            totalPrice = totalPrice + 10;
        } 
        else if (durationOption == 4)
        {
            cout << "Weekend (2 days) selected." << endl;
            totalPrice = totalPrice + 18;
        } 
        else
        {
            cout << "Invalid duration option." << endl;
        }

             

        cout << "select accessories for your booking:" << endl; // Accessory selection
        cout << "                         " << endl;
        cout << "1. Helmet (1.50 credits)" << endl;
        cout << "                         " << endl;
        cout << "2. Lock (1.00 credits)" << endl;
        cout << "                         " << endl;
        cout << "3. Camera mount (2.00 credits)" << endl;
        cout << "                         " << endl;
        cout << "4. Children's seat (3.50 credits)" << endl;
        cout << "                         " << endl;
        cout << "5. Repair kit (4.00 credits)" << endl;
        cout << "                         " << endl;
        cout << "6. GoPro Camera (10.00 credits)" << endl;
        cout << "                         " << endl;
        cout << "7. No accessories" << endl;

        {
                
            cin >> accessoryOption;

            if (accessoryOption == 1)
            {
                cout << "1.50 credits have been added to checkout" << endl;
                totalPrice = totalPrice + 1.5;
            }
            else if(accessoryOption == 2)
            {
                cout << "1.50 credits have been added to checkout" << endl;
                totalPrice = totalPrice + 1;
            }
            else if(accessoryOption == 3)
            {
                cout << "2.00 credits have been added to checkout" << endl;
                totalPrice = totalPrice + 2;
            }
            else if (accessoryOption == 4)
            {
                cout << "3.5 credits have been added to checkout" << endl;
                totalPrice = totalPrice + 3.5;
            }
            else if (accessoryOption == 5)
            {
                cout << "4 credits have been added to checkout" << endl;
                totalPrice = totalPrice + 4;
            }
            else if ( accessoryOption == 6)
            {
                cout << "10 credits have been added to checkout" << endl;
                totalPrice = totalPrice + 10;
            }
            
                

                
        }
            break;

        if(balance >= totalPrice)
        {
            balance = balance - totalPrice;
            cout << "order Created Successfully" << endl;
        }
        else
        {
            cout << "Not enough balance, Please add credits first!" << endl;
        }
    }    
}  



int main()
{
    int creditOption;
    double balance;
    double option;
    int userInput;
    int BikeOption;
    int durationOption;
    int accessoryOption;
    double totalPrice;
    bool running =true;








    while (running)
    {
        cout << "🅱 🅸 🅺 🅴 🆂 🅷 🅾 🅿" << endl;
        cout << "Welcome to the Bike Shop!" << endl;
        cout << "                         " << endl;

    
        cout << "Select an option from the menu below:" << endl; // Main menu with the options
        cout << "1. Add credits" << endl;
        cout << "2. Create booking" << endl;
        cout << "3. Recent bookings" << endl;
        cout << "4. Checkout" << endl;

        cin >> userInput; // User input for menu option gets stored in variable 'option'



        if(userInput == 1)
        {
            addCredits(balance, option, creditOption);
        }
        else if(userInput == 2)
        {
            newBooking(balance, totalPrice, option, BikeOption, durationOption, accessoryOption);
        }
    
    }
    
    

}