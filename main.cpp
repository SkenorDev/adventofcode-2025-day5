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
while (*ptr != '\0') {
    if (*ptr == '\n') {
         ptr++;
        if (*ptr == '\n' || *ptr == '\0') {
             break;
    }
}
long long input = 0;
while (*ptr != '\n' && *ptr != '\0') {
input*=10;
input+= *ptr-'0';
ptr++;
}
for(int i=0;i<grid.size();i+=2){
if(input>=grid[i]&&input<=grid[i+1]){
    total++;
    i=grid.size();
}
}
}

    printf("%lld", total);
    return 0;
}

