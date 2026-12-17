/*
 * Name       : MuhammadHasnain
 * Reg No     : L1S26BSCS0114
 * Assignment : 03 - Pointers
 * Question   : Q2_fuel_trip
 */
#include <iostream>
using namespace std;

void tripPlan(int distance, int mileage, int tank, int* litres, int* stops)
{
    *litres = (distance + mileage - 1) / mileage;
    *stops = (*litres - 1) / tank;
}

int tripCost(const int* litres, int price){
    return *litres * price;
}

int main(){
    int distance, mileage, tank, price;
    int litres, stops;

    cout << "Enter distance, mileage, tank size and fuel price: ";
    cin >> distance >> mileage >> tank >> price;

    if (distance <= 0 || mileage <= 0 || tank <= 0 || price <= 0){
        cout << "Invalid input!";
        return 0;
    }

    tripPlan(distance, mileage, tank, &litres, &stops);

    cout << "One-way trip:" << endl;
    cout << "Fuel needed: " << litres << " litres" << endl;
    cout << "Stops: " << stops << endl;
    cout << "Fuel cost: Rs. " << tripCost(&litres, price) << endl;

    tripPlan(distance * 2, mileage, tank, &litres, &stops);

    cout << "Round trip:" << endl;
    cout << "Fuel needed: " << litres << " litres" << endl;
    cout << "Stops: " << stops << endl;
    cout << "Fuel cost: Rs. " << tripCost(&litres, price) << endl;

    return 0;
}
