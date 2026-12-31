// Last updated: 1/1/2027, 1:56:46 AM
class Solution {
public:
    vector<double> convertTemperature(double celsius) 
    {
        return {celsius + 273.15, celsius * 1.80 + 32.00};
    }
};