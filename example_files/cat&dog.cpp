#include <iostream>
#include <string>
#include <regex>

int main()
{
    std::regex filter_pattern(R"(dog|cat)");
    std::string replacement = "***", input = "I wish I had a dog or a cat.";

    std::string filtered_input = std::regex_replace(input, filter_pattern, replacement);

    std::cout << "Input before filer: " << input << std::endl;
    std::cout << "Input after filer: " << filtered_input << std::endl;

    return 0;
}