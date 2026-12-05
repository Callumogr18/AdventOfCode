#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <map>

using namespace std;

int main()
{
    ifstream inputFile("ex1.txt");
    string word;
    int ans = 1;
    const int N = 3;
    map<int, int> pairs;

    if (!inputFile.is_open())
    {
        cout << "Cannot open input file!" << endl;
        return 1;
    }
    else
    {
        while (inputFile >> word)
        {
            pairs[stoi(word)]++;
        }
    }

    for (const auto &[word, count] : pairs)
    {
        cout << word << " " << count << endl;
    }

    std::vector<pair<int, int>> v(pairs.begin(), pairs.end());

    std::stable_sort(v.begin(), v.end(),
                     [](auto &a, auto &b)
                     { return a.second > b.second; });

    for (int i = 0; i < N; ++i)
    {
        std::cout << v[i].first << " ";
        ans *= v[i].first;
    }

    cout << ans;
}