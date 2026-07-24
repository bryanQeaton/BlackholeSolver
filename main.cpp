#include <chrono>
#include <cstdint>
#include <iostream>

#include "perft.h"
#include "position.h"
#include "search.h"

int main() {
    auto pos=Position();


    std::cout<<pos;


    std::cout<<search(pos,-2,2,15);



    return 0;
}
