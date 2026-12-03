#include <iostream>
#include <fstream>
#include <string>

using namespace std;
string pattern = "roygbv";


int distance(char current, char previous){
    int currentIndex = pattern.find(current);
    int previousIndex = pattern.find(previous);
    if(currentIndex < previousIndex) return pattern.length() - previousIndex + currentIndex;
    if(currentIndex == previousIndex) return pattern.length();
    return abs(currentIndex - previousIndex);
}

void rearrange(string &program){
    string tmp = "";
    for(char c: string("oygbvr")){
        for(char p: program){
            if(p == c){
                tmp.insert(tmp.begin(), p);
            };
        }
    }
    program = tmp;

}

int main(){
    string program;
    char previous = pattern[0];
    char current;
    int total = 0;
    fstream file("02.txt");
    while(file >> current){
        total+=distance(current, previous);
        previous = current;
    }
    cout << total << endl;


    previous = pattern[0];
    total = 0;
    file.clear();
    file.seekg(0);
    getline(file, program);
    rearrange(program);
    for(char c: program){
        total+=distance(c, previous);
        previous = c;
    }
    cout << total << endl;
    file.close();
    return 0;
}