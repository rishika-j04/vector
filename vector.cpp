#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;

int main(){
    vector<double> data = {4, 8, 15 ,16, 23, 42};
      
    double sum = 0;
    for (double X : data) sum += X;
    double mean = sum / data.size();

    double var = 0;
    for (double X : data) var += (X - mean) * (X - mean);
    var /=data.size();

    cout << "mean: " << mean << endl;
    cout << "std dev: "<< sqrt(var) << endl;
    cout << "max: "<< *max_element(data.begin(), data.end()) << endl;
    cout << "min: "<< *min_element(data.begin(),data.end()) << endl;



}