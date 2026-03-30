#include <iostream>
using namespace std;

class BillCalculator
{
public:
    int calculateBill(int burger_price, int pizza_price)
    {
        return burger_price + pizza_price;
    }

    double calculateBill(double total_cost, double tax_rate)
    {
        return total_cost + (total_cost * tax_rate);
    }

    double calculateBill(double total_cost, double tax_rate, double discount)
    {
        return total_cost + (total_cost * tax_rate) - discount;
    }
};

int main()
{
    BillCalculator calculate_object;

    int burger_price;
    int pizza_price;
    double tax_rate;
    double discount;

    cout << "Burger Price: ";
    cin >> burger_price;

    cout << "Pizza Price: ";
    cin >> pizza_price;

    cout << "Tax Rate: ";
    cin >> tax_rate;

    cout << "Discount: ";
    cin >> discount;

    cout << endl << endl;

    int total = calculate_object.calculateBill(burger_price, pizza_price);
    double total_with_tax = calculate_object.calculateBill((double)total, tax_rate);
    double final_cost = calculate_object.calculateBill(total, tax_rate, discount);

    cout << "Food Total: " << total << endl;
    cout << "Total With Tax: " << total_with_tax << endl;
    cout << "Total After Tax and Discount: " << final_cost << endl;

    return 0;
}

