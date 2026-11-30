#include <iostream>
#include <string>
#include <vector>

//1
// int main(){
//     std::vector<int> scores;
//     int n {};
//     if(!(std::cin >> n)|| n>10|| n<0 ){
//         std::cout << "Invalid count\n";
//         return 0;
//     }
//     for(int i=0; i < n; i++){
//         int score = 0;
//         if(!(std::cin >> score)|| score > 100 || score <0){
//             std::cout << "Invalid score\n";
//             return 0;
//         }
//         scores.push_back(score);
//     }
//     std::cout << "Size: "<< scores.size() << std::endl;
//     if(scores.empty() == true){
//         std::cout << "Empty\n";
//         return 0;
//     }
//     else {
//         std::cout << "First: " << scores.front()<< "Last: " << scores.back()<< std::endl;
//     }
//     int num {};
//     int val{};
//     if((std::cin >> num >> val) && num >0 && num <=n && val >= 0 && val <=100){
//         int index = num -1;
//         std::cout << "Old: " << scores.at(index) << '\n';
//         scores[index] = val;
//     }
//     else {
//     std::cout << "Invalid change\n";
//     }
//     scores.emplace_back(100);
//     std::cout << "Scores:";
//     for (int i = 0; i < scores.size(); ++i) {
//         std::cout << scores[i] << std::endl;}
//     return 0;
// }


// 2
// int main(){
//     std::vector<int> readings{12, 24, 36, 48};
//     std::cout << "Second: " << readings.at(1);
//     for (int i = 0; i < readings.size(); ++i) {
//         readings[i] += 1;
//     }
//     std::cout<<"Forward:";
//     for (int i =0; i  < readings.size(); ++i){
//         std::cout << readings[i];
//     }
//     std::cout << "\nReverse:";
//     for (int i=readings.size(); i >0; --i){
//         std::cout << readings[i - 1];
//     }
//     int target = 0;
//     if (!(std::cin >> target)) {
//         std::cout << "Invalid input\n";
//         return 0;
//     }
//     int position = 0;
//     for (int i = 0; i < readings.size(); ++i) {
//         if (readings[i] == target) {
//             position = i + 1;
//             break;
//         }
//     }
//     if (position == 0) {
//         std::cout << "Not found\n";
//     } else {
//         std::cout << "Position: " << position << std::endl;
//     }
//     return 0;
// }

// 3
// void show(const std::vector<int>& v){
//     for (int ind = 0; ind < v.size();ind++){
//         std::cout<< ' ' << v[ind];
//     }
// }
// int main(){
//     std::vector<int> queue {10,20,30,40};
//     queue.push_back(50);
//     std::cout << "\nAppend: ";
//     show(queue);
//     std::vector<int>batch{70,80};
//     for (int ind =0; ind < batch.size(); ind++){
//         queue.push_back(batch[ind]);
//     }
//     std::cout << "\nBatch:";
//     show(queue);
//     if (queue.size() > 1) {
//         queue.at(1) = 25;
//     }
//     std::cout << "\nUpdate: ";
//     show(queue);

//     if (!queue.empty()) {
//         queue.pop_back();
//     }
//     std::cout << "\nPop:";
//     show(queue);
//     queue.push_back(30);
//     queue.push_back(30);
//     std::cout << "Repeat:";
//     show(queue);
//     int removed = std::erase(queue, 30);
//     std::cout << "Removed: " << removed << '\n';
//     std::cout << "Final:";
//     show(queue);
//     return 0;
// }

// 4
// void print_vec(const std::vector<int>& v) {
//     for (int i = 0; i < v.size(); ++i) {
//         std::cout << ' ' << v[i];
//     }
// }
// int main() {
//     std::vector<int> active{15, 25, 35};
//     std::vector<int> backup = active;
//     std::cout << std::boolalpha;
//     std::cout << "Equal: " << (active == backup) <<std::endl;
//     active.resize(5, 0);
//     std::cout << "Grow:";
//     print_vec(active);
//     active.resize(2);
//     std::cout << "Shrink:";
//     print_vec(active);
//     std::cout << "Equal: " << (active == backup) << std::endl;
//     active.swap(backup);
//     std::cout << "Restored:";
//     print_vec(active);
//     std::cout << "Backup:";
//     print_vec(backup);
//     backup.assign(3, -1);
//     std::cout << "Reset:";
//     print_vec(backup);
//     backup.clear();
//     std::cout << "Empty: " << backup.empty() << " Size: " << backup.size() << std::endl;
//     return 0;
// }