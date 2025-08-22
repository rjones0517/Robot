//  Robert Jones
//  Collaborators: none
//  11/29-12/2 - 2022

#include "Robot.h"
#include <iostream>

using namespace std;

//Name: moveRobot
//Parameters: Robot* holding our key robot from main
//Returns: none
//Side effects: none
void Robot::moveRobot (Robot* target){
    char d;
    cout << "\nWhich direction do you want to move your bot?\n";
    cout << "U- up or positive Y\n";
    cout << "D- down or negative Y\n";
    cout << "R- right or positive X\n";
    cout << "L- left or negative X\n";
    cout << "S- start or stop\n";
    //direction
    cin >> d;
    
    if (target->stopped && d != 's' && d != 'S'){
        cout << "Cant move a stopped robot!" <<endl;
    }
    
    if(toupper(d) == toupper(target->lastCommand)){
        if (target->currentSpeed < 4)
            target->currentSpeed+=1;
    }
    else{
        target->currentSpeed=1;
    }
    target->distance += target->currentSpeed;
    
    switch(d){
        case 'u':
        case 'U':
            target->Y += target->currentSpeed;
            break;
        case 'd':
        case 'D':
            target->Y -= target->currentSpeed;
            break;
        case 'r':
        case 'R':
            target->X += target->currentSpeed;
            break;
        case 'l':
        case 'L':
            target->X -= target->currentSpeed;
            break;
        case 's':
        case 'S':
            target->stopped =! target->stopped;
            break;
        default:
            cout << "Invalid Direction!" << endl;
            return;
    }
    cout << target->name << "'s postion is " << target->getX() << "," << target->getY();
    target->lastCommand = d;
}


