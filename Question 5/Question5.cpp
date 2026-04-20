#include <iostream>

int main(){
    double x = 0;
    double y = 20;
    // We are using doubles to get floating point values

    while (y >= 6)
    {
        y -= 4;
        x += 2/y;
    }
    std::cout<<"X is = "<<x<<std::endl; 
    return 0;
}