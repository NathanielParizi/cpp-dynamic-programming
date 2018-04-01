#pragma once

#include <algorithm>
#include <limits>
#include <stdexcept>
#include <string>
#include <vector>

namespace practice {

inline long long rob(const std::vector<int>& houses) {
    long long previous=0, best=0;
    for (int value:houses) {
        auto next=std::max(best,previous+value);
        previous=best; best=next;
    }
    return best;
}
inline int minimum_coins(const std::vector<int>& coins,int target) {
    if (target<0 || std::any_of(coins.begin(),coins.end(),[](int c){return c<=0;}))
        throw std::invalid_argument("Expected positive coins and nonnegative target");
    std::vector<int> best(static_cast<std::size_t>(target)+1,-1);
    best[0]=0;
    for (std::size_t i=1;i<best.size();++i) for (int coin:coins) {
        auto c=static_cast<std::size_t>(coin);
        if (c<=i && best[i-c]>=0 && (best[i]<0 || best[i-c]+1<best[i])) best[i]=best[i-c]+1;
    }
    return best.back();
}
inline std::size_t lcs(const std::string& a,const std::string& b) {
    if (a.size()<b.size()) return lcs(b,a);
    std::vector<std::size_t> row(b.size()+1);
    for (char x:a) {
        std::size_t diagonal=0;
        for (std::size_t j=1;j<=b.size();++j) {
            auto old=row[j];
            row[j]=x==b[j-1]?diagonal+1:std::max(row[j],row[j-1]);
            diagonal=old;
        }
    }
    return row.back();
}

} // namespace practice
