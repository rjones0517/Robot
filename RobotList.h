//  Robert Jones
//  Collaborators: none
//  11/29-12/2 - 2022


#ifndef RobotList_h
#define RobotList_h
#include <stdio.h>
#include <iostream>
using namespace std;

class RobotList{
    private:
        //setting up linked list
        class Node{
            public:
            Robot* val;
            Node* next;
        };
        Node* head;
        int size;
    public:
        //Constructor
        RobotList();
    
        //All functions
        void add();
        void add(string name);
        Robot* findRobot (string);
        void sort();
        void display();
        void rename(RobotList);
        void deleteBot();
    
        //Destructor
        ~RobotList();
};




#endif /* RobotList_hpp */
