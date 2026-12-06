#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// red (r), orange (o), yellow (y), green (g), blue (b), and violet (v)

int main()
{
    string route = "roygbv";
    ifstream instructions("ex2.txt");
    char current;
    int pos = 0;
    int total = 0;

    while (instructions >> current)
    {
        int t = route.find(current);
        int d = ((t - pos) % 6 + 6) % 6; // C++ % can go negative
        total += d == 0 ? 6 : d;
        pos = t;
    }

    cout << total << endl;
}