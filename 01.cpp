#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
    
using namespace std;
void readAndCount(vector<pair<int, int>> &id_count);

int main() {
	vector<pair<int, int>> id_count;

    readAndCount(id_count);
    sort(id_count.begin(), id_count.end(),
         [](const pair<int, int> &a, const pair<int, int> &b) {
             return a.second > b.second;});
    long long result_1 = id_count[0].first * id_count[1].first * id_count[2].first;
    long long result_2 = id_count.end()[-1].first * id_count.end()[-2].first * id_count.end()[-3].first;
    cout << result_2 << endl;
}

void readAndCount(vector<pair<int, int>> &id_count) {
    int id;
    fstream file("input.txt");
    while(file >> id){
        if(!id_count.empty()) {
            bool found = false;
            for(auto &p : id_count) {
                if(p.first == id) {
                    p.second++;
                    found = true;
                    break;
                }
            }
            if(!found) {
                id_count.push_back(make_pair(id, 1));
            }
        } else {
            id_count.push_back(make_pair(id, 1));
        }
    }
    file.close();
}
