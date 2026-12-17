/*
 * Name       : MuhammadHasnain
 * Reg No     : L1S26BSCS0114
 * Assignment : 03 - Pointers
 * Question   : Q4_price_window
 */
#include <iostream>
#include <fstream>
using namespace std;

int windowSum(const int* start, int len)
{
    int sum = 0;

    for (int i = 0; i < len; i++)
    {
        sum += *start;
        start++;
    }

    return sum;
}

const int* highest(const int* first, const int* last)
{
    const int* p = first;

    while (first <= last)
    {
        if (*first > *p)
        {
            p = first;
        }
        first++;
    }

    return p;
}

int main()
{
    ifstream fin("prices.txt");

    if (!fin)
    {
        cout << "prices.txt not found!";
        return 0;
    }

    int w;

    if (!(fin >> w) || w <= 0)
    {
        cout << "Invalid window size!";
        return 0;
    }

    int prices[60];
    int n = 0;

    while (n < 60 && fin >> prices[n])
    {
        n++;
    }

    fin.close();

    if (n < w)
    {
        cout << "Not enough prices!";
        return 0;
    }

    ofstream fout("windows.txt");

    int bestTotal = 0;
    int bestDay = 0;

    for (int k = 0; k <= n - w; k++)
    {
        int total = windowSum(prices + k, w);

        fout << "Days " << k + 1 << "-" << k + w
            << ": " << total << endl;

        if (k == 0 || total > bestTotal)
        {
            bestTotal = total;
            bestDay = k;
        }
    }

    fout.close();

    const int* p = highest(prices, prices + n - 1);

    cout << "Days read: " << n << endl;
    cout << "Window size: " << w << endl;

    cout << "Best window: days " << bestDay + 1
        << "-" << bestDay + w;
    cout << ", total " << bestTotal << endl;

    cout << "Average in best window: ";
    cout << (double)bestTotal / w << endl;

    cout << "Highest price: " << *p;
    cout << " on day " << (p - prices) + 1 << endl;

    return 0;
}
