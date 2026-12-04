#include<cmath>
#include<iostream>

//Convert power in dBm to milliwatts
double dBm_to_mw(double dBm){
    return std::pow(10.0, dBm/10.0);
}

int main(){
    double rsrp = 95.0;
    std::cout<< rsrp << "dBm = " << dBm_to_mw(rsrp) << " mW\n";
    std::cout<< "46 dBm = " <<dBm_to_mw(46) << " mW\n";
    return 0;
}