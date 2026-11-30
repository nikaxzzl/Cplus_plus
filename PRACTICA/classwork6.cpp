#include <iostream>
#include <string>
#include <map>
#include <vector>
// 1
// int main(){
//     std::vector<int> readings{8, 12, 16, 20, 24};
//     auto it = readings.begin();
//     std::cout << "First: " << *it << std::endl;
//     ++it;
//     std::cout << " Second: " << *it << std::endl;
//     it += 2;
//     *it = 21;
//     for(auto pos = readings.begin(); pos != readings.end(); ++pos){
//         *pos += 2;
//     }
//     std::cout << "Forward:";
//     for (auto pos = readings.cbegin(); pos != readings.cend(); ++pos){
//         std::cout << ' ' << *pos;
//     }
//     std::cout << "\nReverse:";
//     for (auto pos = readings.rbegin(); pos != readings.rend(); ++pos) {
//         std::cout << ' ' << *pos;
//     }
//     return 0;
// }

// 2
int main(){
    std::map<std::string, int> stock {
        {"tea", 4}, {"coffee", 7}, {"cocoa", 3}
    };
    stock["juice"] = 5;
    stock["tea"] = 6;
    std::cout << "Size: "<< stock.size() << std::endl;

    std::string name;
    if(!(std::cin >> name)){
        std::cout << "Invalid input\n";
        return 0;
    }
    if(stock.contains(name)){
        std::cout<<"Quantity: " << stock[name]<< std::endl;
    }
    else{
        std::cout<<"Not found" << std::endl;
    }
    std::string removeName;
    if (!(std::cin >> removeName)) {
        std::cout << "Invalid input\n";
        return 0;
    }
    std::cout << "Removed: " << stock.erase(removeName) <<std::endl;
    std::cout << "Stock:\n";
    for (auto it = stock.cbegin(); it != stock.cend(); ++it) {
        std::cout << it->first << " " << it->second << '\n';
    }
    std::cout << "Size: " << stock.size() << std::endl;
    return 0;

}