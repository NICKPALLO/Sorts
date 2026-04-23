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
template<class iteratior, class var>
iteratior separate(iteratior l_it, iteratior r_it, var pivot)
{
    iteratior start = l_it;

    while(std::distance(start,r_it) > std::distance(start,l_it))
    {
        if(*l_it>pivot && *r_it<=pivot)
        {
            std::swap(*r_it, *l_it);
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
    return l_it;
}

template<class iteratior>
void quickSort(iteratior begin, iteratior end)
{
    if (std::distance(begin, end) <= 1) return;
    iteratior middleIt = separate(begin,std::prev(end),*std::prev(end));

    quickSort(begin,std::prev(middleIt));
    quickSort(middleIt,end);

    return;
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
    quickSort(v.begin(),v.end());
    for(const auto& i : v)
    {
        std::cout<<i<<" ";
    }

    return 0;
}