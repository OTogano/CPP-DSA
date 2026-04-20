#include <iostream>

void is_uppercase(char character){
    int ascii = character;
    // convert char to integer ascii then check it the value is between 65 - 90 since those values represent uppercase letters
    if (ascii >= 65 && (int)ascii <= 90){
        std::cout<< "Character provided is in upper case"<<std::endl;
    }
    else{
        std::cout<< "Character provided is Not uppercase"<<std::endl;
    }
}

int main(){
    char c;
    std::cout<<"Provide a character"<<std::endl;
    std::cin>>c;
    is_uppercase(c);
    return 0;
}