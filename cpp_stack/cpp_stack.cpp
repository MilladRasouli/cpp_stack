#include <iostream>
#include <unordered_map>
#include <unordered_set>
using namespace std;
int main()
{

    std::unordered_set<int> list;

    for (auto& i : { 33,1,0,5,7 }) {
        list.insert(i);
    }

    auto number = 10;
    auto result = list.find(number);
    std::cout << number << " " << *result << "\n";
    // write all data in console
    std::copy(list.begin(), list.end(), std::ostream_iterator<int>(std::cout," "));

    /*
    for number 10 results are the following:
        
        10 0
        1 33 0 5 7

    */
    return 0;
}