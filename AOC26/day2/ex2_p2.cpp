#include <iostream>
#include <fstream>
#include <string>

int main()
{
    const std::string order = "roygbv";
    std::string program;
    std::ifstream instructions("ex2.txt");
    instructions >> program;

    // How many of each color we still have to use.
    int count[6] = {0};
    for (char c : program)
        count[order.find(c)]++;

    int pos = 0; // robot starts on red
    long total = 0;

    for (size_t step = 0; step < program.size(); ++step)
    {
        int bestColor = -1, bestDist = 0;
        for (int color = 0; color < 6; ++color)
        {
            if (count[color] == 0)
                continue;
            int d = ((color - pos) % 6 + 6) % 6; // forward steps, never negative
            if (d == 0)
                d = 6; // same color = full lap
            if (d > bestDist)
            {
                bestDist = d;
                bestColor = color;
            }
        }
        total += bestDist;
        count[bestColor]--;
        pos = bestColor;
    }

    std::cout << total << "\n";
}