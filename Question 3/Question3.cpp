#include <iostream>

int square_perimeter(int side_length){
    // perimeter of a square is s * 4 where s is the length of one side
    return side_length * 4;
}

int square_area(int side_length){
    // area of a square is s * s where s is the length of one side
    return side_length * side_length;
}

int main(){
    int s;
    std::cout<< "Enter the side length of a square to calculate its area and perimeter "<<std::endl;
    std::cin>> s ;
    std::cout<< "Given the side length "<<s<<" of a square, its area would be "<<square_area(s)<<" and it perimeter would be "<<square_perimeter(s)<<std::endl;
    return 0;
}