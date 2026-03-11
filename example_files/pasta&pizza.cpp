#include <iostream>
#include <string>
#include <regex>

int main()
{
    std::regex pattern("pasta");
    std::regex pattern2("(\\d)"); // no Raw String Litereal (R"...") so had to use (\\d)

    std::string input = "I would love to eat pasta right now.";

    std::cout << input << std::endl;

    if(std::regex_search(input, pattern)) std::cout << "There is word 'pasta' in the sentence.\n";
    else std::cout << "There is no word 'pasta' in the sentence.\n";

    if (std::regex_search(input, pattern2)) std::cout << "There are digits in this sentence.\n";
    else std::cout << "There are no digits in this sentence.\n";



    input = "I would love to eat a 30 cm pizza right now.";

    std::cout << std::endl << input << std::endl;

    if(std::regex_search(input, pattern)) std::cout << "There is word 'pasta' in the sentence.\n";
    else std::cout << "There is no word 'pasta' in the sentence.\n";

    if (std::regex_search(input, pattern2)) std::cout << "There are digits in this sentence.\n";
    else std::cout << "There are no digits in this sentence.\n";

    return 0;
}