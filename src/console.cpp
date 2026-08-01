#include "application_state.hpp"
#include "command.hpp"
#include "world_state.hpp"
#include "pager.hpp"
#include <iostream>
#include <string>

using namespace std;

void run_console()
{
    WorldState world;
    string input;
    while (true)
    {
        cout << "ironhold> ";
        getline(cin, input);
        if (input.empty())
        {
            continue;
        }
        if (input[0] == '.')
        {
            if (input == ".quit")
            {
                break;
            }
            else if (input == ".help")
            {
                cout << ".quit       Shut down the world engine\n";
                cout << ".help       Show this message\n";
                cout << ".version    Show engine version\n";
                cout << ".status     Show world status\n";
            }
            else if (input == ".version")
            {
                cout << "Chronicle v0.1 - Ironhold World Engine" << endl;
            }
            else if (input == ".status")
            {
                cout << "World: offline" << endl;
            }
            else
            {
                cout << "AppState::UNKNOWN\n";
                cout << "Try .help\n";
            }

            continue;
        }
        else if(input=="ironhold.world"){
               call_pager(input);
        }
        Command command;
        string error;
        ParseResult result = parseCommand(input, command, error);
        if (result == ParseResult::SUCCESS)
        {
            executeCommand(command, world,input);
        }
        else
        {
            cout << error << endl;
        }

    }
}