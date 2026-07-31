#include "application_state.hpp"
#include "command.hpp"
#include "world_state.hpp"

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

        // Skip empty lines
        if (input.empty())
        {
            continue;
        }

        // Meta commands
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

        // World commands
        Command command;
        string error;

        ParseResult result = parseCommand(input, command, error);

        if (result == ParseResult::SUCCESS)
        {
            executeCommand(command, world);
        }
        else
        {
            cout << error << endl;
        }
    }
}