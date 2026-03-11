#include <iostream>
#include <string>
#include <regex>

int main()
{
    const std::regex email_pattern(R"((\w+)@(\w+)\.([a-z]{2,3}))"); // [word] @ [word] . [2-3 letters (a-z)]

    std::string email = "test@polsl.pl"; // valid

    std::regex_match(email, email_pattern);

    email = "test@@p12l"; // invalid

    if (std::regex_match(email, email_pattern)) std::cout << email << " is valid email!\n";\
    else std::cout << email << " is not valid email!\n";

    return 0;
}