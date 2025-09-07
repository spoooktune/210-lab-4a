// COMSC-210 | Lab 4A | Amrutha Sriprasana
// Made w/ VSCode

#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <iomanip>

using namespace std;

// structure representing any color, has values to hold red, green, blue vals
struct Color{
    int red;
    int green;
    int blue;
};

// all colors stored in vector colors, randomly creates 25-50 Color objects + adds to vector, displays all colors in neat table
int main(){
    vector<Color> colors;
    int n = (rand() % 25) + 25;
    for (int i = 0; i < n; i++){
        Color c;
        c.red = rand() % 256;
        c.green = rand() % 256;
        c.blue = rand() % 256;
        colors.push_back(c);
    }
    cout << setw(10) << "Color #"
        << setw(10) << "R-Value"
        << setw(10) << "G-Value"
        << setw(10) << "B-Value" << endl;

    cout << setw(10) << "-------"
        << setw(10) << "-------"
        << setw(10) << "-------"
        << setw(10) << "-------" << endl;
    
    for (int i = 0; i < n; i++){
        cout << setw(10) << i + 1
        << setw(10) << colors[i].red
        << setw(10) << colors[i].green
        << setw(10) << colors[i].blue << endl;
    }
}