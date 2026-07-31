#include "application_state.hpp"
#include "input_buffer.hpp"

#include <iostream>
#include <string>

using namespace std;

void run_console() {

    InputBuffer buffer;
    string input;

    while (true) {

        cout << "ironhold> ";

        getline(cin, input);

        if (input.empty())
            continue;

        buffer.setInput(input);

        if (input[0] == '.') {

            if (input == ".quit") {
                break;
            }

            else if (input == ".help") {

                cout << ".quit       Shut down the world engine\n";
                cout << ".help       Show this message\n";
                cout << ".version    Show engine version\n";
                cout << ".status     Show world status\n";
            }

            else if (input == ".version") {

                cout << "Chronicle v0.1 - Ironhold World Engine\n";
            }

            else if (input == ".status") {

                cout << "World: offline\n";
            }

            else {

                cout << "Unknown command. Try .help\n";
            }
        }

        else {

            cout << "[World command queued: " << input << "]\n";
        }
    }
}