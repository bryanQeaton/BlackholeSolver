#ifndef BLACKHOLE_POSITION_H
#define BLACKHOLE_POSITION_H
#include <cmath>
#include <ostream>

constexpr int neighbour_indices[15][6] {
    {1,2,-1,-1,-1,-1},
    {0,2,3,4,-1,-1},
    {0,1,4,5,-1,-1},
    {1,4,6,7,-1,-1},
    {1,2,3,5,7,8},
    {2,4,8,9,-1,-1},
    {3,7,10,11,-1,-1},
    {3,4,6,8,11,12},
    {4,5,7,9,12,13},
    {5,8,13,14,-1,-1},
    {6,11,-1,-1,-1,-1},
    {6,7,10,12,-1,-1},
    {7,8,11,13,-1,-1},
    {8,9,12,14,-1,-1},
    {9,13,-1,-1,-1,-1}
};

struct Position {
    int board[15]{};
    bool occ[15]{};
    bool turn=true;
    int val=1;
    void makeMove(const int n) {
        board[n]=val;
        val+=turn;
        occ[n]=turn;
        turn=!turn;
    }
    void unmakeMove(const int n) {
        turn=!turn;
        occ[n]=turn;
        val-=turn;
        board[n]=0;
    }
    [[nodiscard]] bool isTerminal() const {
        return val==8&&turn==true;
    }
    [[nodiscard]] bool winner() const { //only to be called in terminal states
        for (int i=0;i<15;i++) {
            if (board[i]==0) {
                int sums[2]{};
                for (int n=0;n<6;n++) {
                    if (neighbour_indices[i][n]==-1){break;}
                    sums[occ[neighbour_indices[i][n]]]+=board[neighbour_indices[i][n]];
                }
                return sums[1]<sums[0];
            }
        }
        return false;
    }
    friend std::ostream &operator<<(std::ostream &os,const Position &pos) {
        for (int i=0;i<15;i++) {
            const double n=(std::sqrt(8*i+1)-1)/2;
            if (std::floor(n)==n) {
                os<<"\n";
                for (int j=0;j<5-n;j++) {os<<" ";}
            }
            if (pos.board[i]==0) {os<<"_ ";}
            else {os<<pos.board[i]<<" ";}
        }
        return os<<"\n";
    }
};

#endif //BLACKHOLE_POSITION_H
