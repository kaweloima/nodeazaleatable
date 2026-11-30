#include <string>
#include <vector>

void geometric_sum() {
    int acc = 0;
    int term = 1;
    for (int i = 0; i < 8; ++i) { acc += term; term *= 2; }
    (void)acc;
}

void factorial_sum() {
    int acc = 0;
    int fact = 1;
    for (int i = 1; i <= 6; ++i) { fact *= i; acc += fact; }
    (void)acc;
}

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

void cube_value() {
    int x = 7;
    int cube = x * x * x;
    (void)cube;
}

extern "C" int subtle_beacon();
extern "C" void placid_spruce();
extern "C" void radiant_kite();

int main() {
    geometric_sum();
    factorial_sum();
    text_contains();
    cube_value();
    placid_spruce();
    radiant_kite();
    return subtle_beacon();
}
