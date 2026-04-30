#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <filesystem>
#include <limits>
#include <chrono>

using namespace std;
namespace fs = std::filesystem; 

int main(){
    auto start_time = chrono::high_resolution_clock::now();
    string filePath = "data.csv";
    ifstream file(filePath);

    if(!file.is_open()){
        cerr << "\033[31m[FATAL ERROR] Could not open" << filePath << "\033[0m\n";
        return 1;
    }

    cout << "\033[036mInitalizing CSV Parser....\033[0m\n";
    cout << "Successfully connected to: " << filePath << "\n";
    cout << "-----------------------------------------\n";

    string line;
    getline(file, line);

    double max_price = numeric_limits<double>::lowest(), min_price = numeric_limits<double>::max(), average = 0;
    int days = 0;
    while(getline(file, line)){
        days++;
        stringstream ss(line);
        int count = 0;
        string cell;
        while(getline(ss, cell, ',')){
            if(count == 0 || count == 1){
                cout << cell << "\t";
                if(count){
                    if(cell[0] == '$') cell.erase(0, 1);
                    double current_price = stod(cell);
                    max_price = max(max_price, current_price);
                    min_price = min(min_price, current_price);
                    average += current_price;
                }
            }
            count++;
        }
        cout << "\n";
    }

    cout << "\nMax stock price: " << max_price << "\nMin stock price: " << min_price;
    cout << "\nAverage stock price: " << average/days << "\n";

    file.close();
    cout << "\n\033[32m[SYSTEM] File parsing complete.\033[0m\n";
    auto end_time = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(end_time - start_time);
    cout << "\n\033[35m[PROFILER] Total Execution Time: " << duration.count() << " microseconds.\033[0m\n";
    return 0;
}