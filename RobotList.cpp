//  Robert Jones
//  Collaborators: none
//  11/29-12/2 - 2022

#ifndef RobotList_Class
#define RobotList_Class
#include "Robot.h"
#include "RobotList.h"
#include <iostream>

using namespace std;

//Robot list constrcutor
RobotList::RobotList(){
    head = nullptr;
    size=0;
}

//Name:add
//Parameters:takes a name from other add function
//Returns:nothing
//Side effects:none
void RobotList::add(string name){
    Node* newNode = new Node;
    newNode->val = new Robot();
    newNode->val->setName(name);
    newNode->next = head;
    head = newNode;
}

//Name:add (takes name for other add function
//Parameters:none
//Returns:none
//Side effects:none
void RobotList::add(){
    cout << "in add\n";
    string name;
    cin >> name;
    add(name);
}

//Name:findRobot
//Parameters: name taken from the console
//Returns:robot pointer to be used as key bot
//Side effects:none
Robot* RobotList::findRobot (string roboName){
    Node *target;
    target = head;
    while (target != nullptr) {
        if (target->val->getName() == roboName){
            return target-> val;
    }
        else{
            target = target->next;
        }
    }
    return NULL;
}

//Name: sort
//Parameters: none
//Returns: none
//Side effects: none
void RobotList::sort(){
    Node *pos, *comp, *fastest;
    pos = head;
    //point to a bot and its neighbor using pos to hold our spot
    while(pos != nullptr){
        fastest=pos;
        comp = pos->next;
        while(comp != nullptr){
            //compare bot and its neighbor then swap if need be
            if(comp->val->getDistance() > fastest->val->getDistance() ){
                fastest = comp;
            }
            comp = comp->next;
        }
        //swap
        if(fastest != pos){
            Robot* temp;
            temp = fastest->val;
            fastest->val = pos->val;
            pos->val = temp;
        }
        pos = pos->next;
    }
}

//Name: display
//Parameters: none
//Returns: none
//Side effects: none
void RobotList::display(){
    Node* temp = head;
    while (temp != nullptr){
        cout << temp->val->getName() << "'s postion is: " << "("
             << temp->val->getX() << "," << temp->val->getY() << ")"
             << endl;
        temp = temp->next;
    }
}

//Name: rename
//Parameters: RobotList to use its function findRobot
//Returns: none
//Side effects: none
void RobotList::rename(RobotList rl){
    Robot* firstName;
    string name;
    cout << "Which robot to rename\e: ";
    cin >> name;
    firstName = rl.findRobot(name);
    cout <<"New Name: ";
    cin >> name;
    firstName ->setName(name);
}

//Name: deleteBot
//Parameters: none
//Returns: none
//Side effects: does not work "pointer being freed was not allocated"
// when executed
void RobotList::deleteBot(){
    string name;
    cin >> name;
    Node *eliminate;
    eliminate = head;
    while (eliminate != nullptr){
        if(eliminate->val->getName() != name){
            eliminate = eliminate->next;
        }
        else{
            eliminate->next = eliminate->next;
            free (eliminate);
        }
    }
}

//Destructor
RobotList::~RobotList(){
    Node* temp;
    temp = head;
    while(head != nullptr){
        head = head->next;
        delete temp;
        temp = head;
    }
}


#endif
