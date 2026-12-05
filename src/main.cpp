#include <iostream>
#include <span>
#include <string_view>

int main(const int argc, char* argv[]) {
    for (const std::span args(argv, static_cast<std::size_t>(argc));
         const std::string_view arg : args.subspan(1))
    {
        std::cout << arg << std::endl;
    }

    return 0;
}