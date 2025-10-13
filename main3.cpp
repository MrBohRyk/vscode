#include <iostream>

using namespace std;

int main(){
    
    int choice;  // вибір користувача
    int totalDrinks = 0; // загальна кількість напоїв
    double totalCost = 0; // загальна вартість

     cout << "drink menu:\n";
     cout << "1. Cappuccino - 35 UAH\n";
     cout << "2. Espresso - 25 UAH\n";
     cout << "3. Tea - 20 UAH\n";
     cout << "0. Exit\n";

     do {
         cout << "Enter your choice (0 to exit): ";
         cin >> choice;

         switch (choice) {
             case 1:
                 totalDrinks++; // збільшуємо кількість напоїв
                 totalCost += 35; // додаємо вартість капучино
                 cout << "You ordered a Cappuccino.\n"; // підтвердження замовлення
                 break;
             case 2:
                 totalDrinks++;
                 totalCost += 25;
                 cout << "You ordered an Espresso.\n";
                 break;
             case 3:
                 totalDrinks++;
                 totalCost += 20;
                 cout << "You ordered a Tea.\n";
                 break;
             case 0:
                 cout << "Exiting the menu.\n";
                 break;
             default:
                 cout << "Invalid choice. Please try again.\n";
         }
     } while (choice != 0);


        cout << "Total drinks ordered: " << totalDrinks << endl;
        cout << "Total cost: " << totalCost << " UAH" << endl;
        cout << "Thank you for your order!\n";

    return 0;
}
