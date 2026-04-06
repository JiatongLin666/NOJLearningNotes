#include <iostream>
#include <cmath>
int main(void){
    double temperature,pressure;
    std::cin>>temperature>>pressure;
    int elevation,runway,weight,Flaps,Wet;
    std::cin>>elevation>>runway>>weight>>Flaps>>Wet;
    if(!(1==Flaps || 5==Flaps || 15==Flaps) ||\
        !(weight>=41413 && weight<=65000) ||\
        !(runway>6900)){
            printf("Flight not possible!");
            return 0;
    }
    int tem=((int)temperature/10)*10;
    int ele=ceil((elevation+1000*(29.92-pressure))/1000.);
    switch(tem){
        case 10:
        switch(ele){
            case 0:case 1: case 2:;
        }
    }

}