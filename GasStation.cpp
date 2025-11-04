#include<iostream>
#include<vector>
using namespace std;
class GasStation{
public:
    int CompleteCircuit(vector<int>& Gas, vector<int>& Cost){
        int totalGas = 0 , totalCost = 0;
        //unique solution always exist 
        int start = 0 ,currgas = 0;
        for(int i=0; i < Gas.size(); i++){
            totalCost += Cost[i];
            totalGas += Gas[i];
            currgas += (Gas[i]-Cost[i]);
            if(currgas < 0){
                start = i+1;
                currgas = 0;
            }
        }
        return totalGas < totalCost ? -1 : start;
    }
};


int main(){
    vector<int> Gas = {1,2,4,5,9};
    vector<int> Cost = {3,4,1,10,1};
    GasStation g1;
    int result = g1.CompleteCircuit(Gas,Cost);

    cout<<result;
    return 0;
}