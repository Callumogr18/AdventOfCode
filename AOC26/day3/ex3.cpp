#include <iostream>
#include <string>
#include <fstream>
#include <vector>

int solve(std::vector<std::string> &grid)
{
    int ans = 0;
    int rows = grid.size();
    int cols = grid[0].size();

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (grid[i][j] == '.')
                continue;
            for (int len = 1; i + len < rows && j + len < cols; len++)
            {
                if (grid[i][j + len] == '#' &&
                    grid[i + len][j] == '#' &&
                    grid[i + len][j + len] == '#')
                    ans++;
            }
        }
    }
    return ans;
}

int main()
{
    std::ifstream inputFile("ex3.txt");
    if (!inputFile.is_open())
    {
        std::cout << "Cannot open input" << std::endl;
    }
    else
    {
        std::vector<std::string> grid;
        std::string line;
        while (std::getline(inputFile, line))
            grid.push_back(line);

        int ans = solve(grid);
        std::cout << ans << std::endl;
    }
}