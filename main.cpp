#include <iostream>
#include <fstream>
#include <queue>
#include <string>
#include <vector>
#include <iostream>
#include <string>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <cctype>
#include <algorithm>

int main() {
    std::string userInput;

    std::ifstream file("input.txt");
    if (!file) {
        std::cerr << "Could not open input.txt\n";
        return 1;
    }    std::vector<long long> grid;

    std::ostringstream contents;
    contents << file.rdbuf();
    userInput = contents.str();
    userInput.erase(std::remove(userInput.begin(), userInput.end(), '\r'), userInput.end());

    long long total = 0;
    const char *ptr = userInput.c_str();

    while (*ptr != '\0') {
      if (*ptr == '\n') {
    ptr++;
    if (*ptr == '\n' || *ptr == '\0') {
        break;
    }
}
  long long first = 0;
    while (*ptr != '-') {
        first = first * 10 + (*ptr - '0');
        ptr++;
    }
    ptr++;
        long long second = 0;
    while (*ptr != '\n' && *ptr != '\0') {
        second = second * 10 + (*ptr - '0');
        ptr++;
    }

    grid.push_back(first);
    grid.push_back(second);
    }

bool changed = true;
while(changed){
changed = false;
for(int i=0;i<grid.size();i+=2){
    for(int f=i+2;f<grid.size();f+=2){
        if(grid[i] != 0 && grid[f] != 0 && grid[i] <= grid[f+1] && grid[f] <= grid[i+1]){
            if(grid[f] < grid[i]){
                grid[i] = grid[f];
            }
            if(grid[f+1] > grid[i+1]){
                grid[i+1] = grid[f+1];
            }
            grid[f]=0;
            grid[f+1]=0;
            changed = true;
        }
    }
}
}
for(int i=0;i<grid.size();i+=2){
    if(grid[i] != 0 || grid[i+1] != 0){
        total += grid[i+1] - grid[i] + 1;
    }
}

    printf("%lld", total);
    return 0;
}
