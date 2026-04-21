#include <iostream>
#include <vector>
#include <random>
#include "BubbleSort.h"

int main()
{
    std::srand(static_cast<unsigned int>(time(0)));
    std::vector<int> v;

    for(int i =0;i<20;++i)
    {
        v.push_back(std::rand()%100);
    }
    for(const auto& i : v)
    {
        std::cout<<i<<" ";
    }
    std::cout<<std::endl;
    bubbleSort<std::vector<int>>(v);
    
    for(const auto& i : v)
    {
        std::cout<<i<<" ";
    }

    return 0;
}