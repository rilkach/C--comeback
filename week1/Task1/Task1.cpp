#include <iostream>
#include <cstdint>
#include <string>
std::string toHex(uint64_t value) {
    std::string n = "";
    std::string hex_chars = "0123456789ABCDEF";
    if (value == 0) {
        return "0";
    }
    else {
        while (value > 0) {
            n = hex_chars[value % 16] + n;
            value /= 16;
        }
    }
    return n;
}

int main() {
    uint64_t A;
    uint64_t B;
    std::cin >> std::hex >> A >> B;
    std::cout << std::hex << std::uppercase << A + B << '\n';
    std::cout << toHex(A + B) << '\n';
}

