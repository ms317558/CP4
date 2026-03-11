#include<iostream>
#include<string>
#include<regex>

int main()
{
    const std::regex postal_code_pattern(R"((\d{2})-(\d{3}))"); // [2 digits] - [3 digits]
    std::string postal_code = "44-100"; // valid

    if(std::regex_match(postal_code, postal_code_pattern)) std::cout << postal_code << " is valid postal code!\n";
    else std::cout << postal_code << " is not valid postal code";

    postal_code = "444-abc";  // invalid

    if(std::regex_match(postal_code, postal_code_pattern)) std::cout << postal_code << " is valid postal code!\n";
    else std::cout << postal_code << " is not valid postal code";

    return 0;
}