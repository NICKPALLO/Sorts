#include <iostream>
#include <vector>
#include <random>
#include "BubbleSort.h"


/*
    <iterator>
    std::distance
    std::next
    std::prev
    std::advance
*/
template<class iterator>
iterator separate(iterator start, iterator end)
{
    iterator l_it = start;
    iterator r_it = std::prev(end);
    const auto& pivot = *r_it;
    while(true)
    {
        if(*l_it>pivot && *r_it<=pivot)
        {
            std::swap(*r_it, *l_it);
        }
        if(l_it == r_it)
        {
            return *l_it>pivot ? std::prev(l_it) : l_it;
        }
        if(l_it == std::prev(r_it))
        {
            return *r_it<=pivot ? r_it : (*l_it>pivot ? std::prev(l_it) : l_it);
        }
        if(*l_it<=pivot)
        {
            ++l_it;
        }
        if(*r_it>pivot)
        {
            --r_it;
        }
    }
    return l_it; // чтобы компилятор не ругался
}

template<class iteratior>
void quickSort(iteratior begin, iteratior end)
{
    if (begin == end || std::next(begin) == end) return;
    iteratior middleIt = separate(begin,end);
    middleIt = middleIt == begin ? std::next(middleIt) : middleIt; 
    quickSort(begin,middleIt);
    quickSort(middleIt,end);

    return;
}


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
    quickSort(v.begin(),v.end());
    for(const auto& i : v)
    {
        std::cout<<i<<" ";
    }

    return 0;
}