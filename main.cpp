#include <iostream>

int main() {
    int duty = 0;
    std::cout << "Duty cycle (0-100 percent): ";
    if (!(std::cin >> duty) || duty < 0 || duty > 100) {
        std::cerr << "Enter a duty cycle from 0 to 100.\n";
        return 1;
    }

    // Each period has 100 ticks. The first 'duty' ticks are high.
    for (int period = 0; period < 2; ++period) {
        for (int tick = 0; tick < 100; ++tick) {
            std::cout << (tick < duty ? '#' : '.');
        }
        std::cout << '\n';
    }
    std::cout << "HIGH: " << duty << " ticks; LOW: " << 100 - duty
              << " ticks per period.\n";
}
