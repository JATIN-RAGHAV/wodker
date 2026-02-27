#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

using std::cout;
using std::string;
using std::ranges::contains;
using std::vector;
using std::endl;

/*
 * This keeps tracks of words in different categories.
 * This is useful for learning languages, for example.
 * Or keeping track of other one word things.
 *
 * Usage:
 * wodker <command> <category> [word]
 *
 * Commands:
 * new <category>
 * add <category> [word]
 * rem <category> [word]
 * has <category> [word]
*/

const vector<string> commands{"new","add","rem","has"};

int main(int argc, char *argv[]) {
    // Check for valid format
    if(argc < 3){
        cout << "Format: wodker <command> <category> [word]" << std::endl;
        exit(1);
    }

    // Verify the command is correct
    const string command{argv[1]};
    const string category{argv[2]};
    if(!contains(commands, command)){
        cout << "Invalid command\n";
        cout << "Valid commands: \n";
        for(const auto& cmd : commands){
            cout << cmd << endl;
        }
        exit(1);
    }

    // Get the word if needed and exit if invalid
    string word;
    if(command == "new"){
        if(argc != 3){
            cout << "Invalid command\n";
            cout << "Format: wodker new <category>" << endl;
            exit(1);
        }
    }
    else{
        if(argc != 4){
            cout << "Invalid command\n";
            cout << "Format: wodker <command> <category> [word]" << endl;
            exit(1);
        }
        else{
            word = string{argv[3]};
        }
    }

    // Adds new category to the list
    if(command == "new"){

    }
    // Add a word to the given category
    else if(command == "add"){

    }
    // Removes a word from a category
    else if(command == "rem"){

    }
    // Checks if a word is in a category
    else if(command == "has"){

    }
    else{
        cout << "Invalid command\n";
        cout << "Valid Commands: new add rem has" << endl;;
    }

    return 0;
}
