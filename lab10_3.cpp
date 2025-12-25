#include <iostream>
#include <fstream>
#include <cmath>
#include <iomanip>
#include <cstdlib>
using namespace std;

double SD(double inttext[],int i, double mean){
    double sum = 0;
    for(int j=0; j<i; j++){
        sum += pow(inttext[j]-mean,2);
    }
    double sigma = sqrt(sum/i);
    return sigma;
}

int main(){
    ifstream source;
    source.open("score.txt");
    string text;
    int i=0;
    double inttext[1000], sum = 0;
    while(getline(source,text)){
        inttext[i] = stod(text);
        sum += inttext[i];
        i++;
    }
   double mean = sum/i;
    cout << "Number of data = " << i << endl;
    cout << "Mean = " << setprecision(3) << mean << endl;
    cout << "Standard deviation = " << setprecision(3) << SD(inttext, i, mean);
    
    source.close();

    return 0;
}

