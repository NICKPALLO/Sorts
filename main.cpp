#include <iostream>
#include <vector>
#include <random>
#include "BubbleSort.h"


//Нужно делить на три мамссива и пользоваться итераторами.
template<class T>
T quickSort(T& container)
{
    if(container.size()<2)
    {
        return container;
    }
    if(container.size()==2)
    {
        if(container[0]>container[1])
        {
            std::swap(container[0],container[1]);
        }
        return container;
    }
    size_t middle = container.size()/2;
    T c1, c2;
    for(size_t i = 0;i<container.size();++i)
    {
        if(container[i]<container[middle])
        {
            c1.push_back(container[i]);
        }
        else
        {
            c2.push_back(container[i]);
        }
    }
    c1 = quickSort(c1);
    c2 = quickSort(c2);
    
    for(int i = 0;i<c2.size();++i)
    {
        c1.push_back(c2[i]);
    }
    return c1;
}


int main()
{
    std::srand(static_cast<unsigned int>(time(0)));
    std::vector<int> v;

    for(int i =0;i<5;++i)
    {
        v.push_back(std::rand()%100);
    }
    for(const auto& i : v)
    {
        std::cout<<i<<" ";
    }
    std::cout<<std::endl;
    //bubbleSort<std::vector<int>>(v);
    v = quickSort(v);
    for(const auto& i : v)
    {
        std::cout<<i<<" ";
    }

    return 0;
}