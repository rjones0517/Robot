//  Robert Jones
//  Collaborators: none
//  11/29-12/2 - 2022
#include <iomanip>
#include "Robot.h"
#include "RobotList.h"

using namespace std;

//Main
int main(){
    //set and get pereameters
    int listSize;
    char userChoice= 'X';
    string roboName;
    Robot* targetBot;
    
    cout << "How many Robots to track: ";
    cin >> listSize;
    
    //robotlost and bot to hold info for specific bot
    RobotList rl;
    Robot bot;
    
    cout << "Please name your robots: " << endl;
    //for each robot call the add function in robotlist
    for (int i=0; i<listSize; i++){
        rl.add();
    }
    
    //prin tour menu while quit is not choosen
    do {
        cout << "How would you like to procede with your bots?\n";
        cout << "M- move one robot\n";
        cout << "D- print the distance each robot has moved\n";
        cout << "U- update robot list\n";
        cout << "R- rename a robot\n";
        cout << "Q- quit the program\n";
        
        cin >> userChoice;
        switch(userChoice){
            case 'm':
            case 'M':
                cout << "What robot would you like to move?\n";
                cin >> roboName;
                //search list
                targetBot = rl.findRobot(roboName);
                if (targetBot != NULL) {
                    //if bot is found. move it
                    bot.moveRobot(targetBot);
                }
                else {
                    cout << "Sorry bot not in list!\n";
                }
                break;
            
            //choose d
            case 'd':
            case 'D':
                //sort by distance then print
                rl.sort();
                rl.display();
            case 'q':
            case 'Q':
                //quit
                break;
            case 'r':
            case 'R':
                //rename
                rl.rename(rl);
            case 'u':
            case 'U':
                //update
                char ad;
                cout << "A- add a robot\n"
                << "D- delete a robot\n";
                cin >> ad;
                switch(ad){
                    case 'a':
                    case 'A':
                        cout << "ad = " << ad << endl;
                        cout << "What do you want to name your new robot?\n";
                        //just add a bot
                        rl.add();
                        break;
                    case 'd':
                    case 'D':
                        //idk why this doesn't work
                        cout << "What robot do you want to delete?\n";
                        rl.deleteBot();
                    
                }
            default:
                cout << "That is not in the menu! " << endl;
                
        }
           
  
    } while (userChoice != 'q' && userChoice != 'Q');
    //bye
    cout << "Thanks for using Multi-Robo Guider " << endl;
    
}

