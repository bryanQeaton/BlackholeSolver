#ifndef BLACKHOLE_SEARCH_H
#define BLACKHOLE_SEARCH_H
#include "position.h"


inline int search(Position &pos,int alph,const int beta, const int depth) {
    if (pos.isTerminal()) {
        std::cout<<pos<<"\n";
        const int res=pos.winner();
        return pos.turn?res:-res;
    }
    if (depth<=0){return 0;}
    int value=-2;
    for (int m=0;m<15;m++) {
        if (pos.board[m]!=0) {
            continue;
        }
        pos.makeMove(m);
        value=std::max(value,-search(pos,-beta,-alph,depth-1));
        pos.unmakeMove(m);
        alph=std::max(alph,value);
        if (alph>=beta){break;}
    }
    return value;
}


#endif //BLACKHOLE_SEARCH_H
