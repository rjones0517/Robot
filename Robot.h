//  Robert Jones
//  Collaborators: none
//  11/29-12/2 - 2022

#ifndef Robot_h
#define Robot_h
#include <stdio.h>
#include <iostream>
using namespace std;

//creat our robots
class Robot{
    private:
        int X;
        int Y;
        char lastCommand;
        int currentSpeed;
        int distance;
        string name;
        bool stopped;
public:
        Robot(){
            X=0;
            Y=0;
            currentSpeed=1;
            distance=0;
            lastCommand = 'z';
            stopped = false;
            name;
        }
        //all functions
        void moveRobot (Robot*);
        Robot** makeRobotList(int numRobos);
    
    //getters and setters for using and changing robot characteristics
    string getName(){return name;}
    void setName(string n){name=n;}
    int getDistance(){return distance;}
    int getX(){return X;}
    int getY(){return Y;}
    
};




#endif /* Robot_hpp */
