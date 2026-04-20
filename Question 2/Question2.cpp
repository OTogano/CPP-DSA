#include <iostream>
#include <cmath> //Library for power exponents

double volume_of_sphere(int radius){
    return (4.0/3.0) * (22.0/7.0) * (std::pow(radius,3)); // return volume of a sphere given the radius. Values included end with .0 to return floating point result
}

int main(){
    int r;
    std::cout<< "Input a radius to get the volume of a sphere"<< std::endl;
    std::cin>> r ;
    std::cout<< "The volume of a sphere of radius "<<r<<" is "<< volume_of_sphere(r) <<std::endl;
    return 0;
}