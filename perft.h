#ifndef BLACKHOLE_PERFT_H
#define BLACKHOLE_PERFT_H
#include <cstdint>

#include "position.h"

inline uint64_t perft(Position &pos,const int depth) {
    if (pos.isTerminal()||depth<=0){return 1;}
    uint64_t nodes=1; //nonstandard i want nodes reached per second
    for (int m=0;m<15;m++) {
        if (pos.board[m]!=0){continue;}
        pos.makeMove(m);
        nodes+=perft(pos,depth-1);
        pos.unmakeMove(m);
    }
    return nodes;
}
// uint64_t nodes=0;
// auto t0=std::chrono::high_resolution_clock::now();
// nodes=perft(pos,9);
// auto t1=std::chrono::high_resolution_clock::now();
// int time=std::chrono::duration_cast<std::chrono::milliseconds>(t1-t0).count();
// std::cout<<"nodes:"<<nodes<<" time:"<<time<<"\n";
// std::cout<<(nodes/time)*1000;

#endif //BLACKHOLE_PERFT_H
