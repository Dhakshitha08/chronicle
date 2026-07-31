#include "application_state.hpp"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

void run_console(){
    string input;
    vector<string> input_queue;
    do{
       cout<<"ironhold>  ";
       cin>>input;
       if(input[0]!='.'){
            cout<<" AppState::UNKNOWN\n Give .help for a list of commands\n";
       }
       if(input==".quit\n"){
        break;
       }
       else if(input==".version"){
        cout<<"Chronicle v0.1 - Ironhole World Engine"<<endl;
       }
       else if(input==".status"){
            cout<<" World: offline\n";
            }
       else if(input==".help"){
            cout<<"Commands:\n";
            cout<<".quit - Shut down the world engine\n";
            cout<<".version - show engine version\n";
            cout<<".status - show world status\n";
            cout<<".help - show this help message\n";

       }
       else{
            cout<<"[World Command Queued]";
        }
     
    }while(input!=".quit");
}