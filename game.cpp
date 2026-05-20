#include<iostream>
#include<string>
#include<ctime>

using namespace std;

int plastic = 0;
int wood = 0;
int leaf = 0;

bool fishingPole = false;
bool cup = false;
bool paddle = false;

int fish = 0;

void resources () {
    cout << "Type 'pick plastic', 'pick wood', or 'pick leaf' to pick up the resources." << endl;
    string in;
    do {
        getline(cin, in);
        if (in != "pick plastic" && in != "pick wood" && in != "pick leaf") {
            cout << "invalid option, input again" << endl;
        }
    } while (in != "pick plastic" && in != "pick wood" && in != "pick leaf");
    if (in == "pick plastic") {
        plastic += 1;
    } else if (in == "pick wood") {
        wood += 1;
    } else if (in == "pick leaf") {
        leaf += 1;
    }

}

void craft() {
    cout << "What do you want to craft? 'fishing pole' (2 wood 1 leaf), 'cup' (2 plastic), 'paddle' (2 plastic, 2 wood)" << endl;
    string in;
    do {
        getline(cin, in);
        if (in != "fishing pole" && in != "cup" && in != "paddle") {
            cout << "invalid option, input again" << endl;
        }
    } while (in != "fishing pole" && in != "cup" && in != "paddle");
    if (in == "fishing pole") {
        if (wood >= 2 && leaf >= 1) {
            cout << "You have a fishing pole!" << endl;
            fishingPole = true;
            wood -= 2;
            leaf -= 1;
        } else {
            cout << "you don't have enough resources" << endl;
                       
        }  
    } else if (in == "cup") {
        if (plastic >= 2) {
            cout << "you have a cup!" << endl;
            cup = true;
            plastic -= 2;
        } else {
            cout << "you don't have enough resources" << endl;
        }
    } else if (in == "paddle") {
        if (plastic >= 2 && wood >= 2) {
            cout << "you have a paddle!" << endl;
            paddle = true;
            wood -= 2;
            plastic -= 2;
        } else {
            cout << "you don't have enough resources" << endl;
        }
    }
}

int main () {
    srand(time(0));    

    int x;
    int y;

    int islandx = (rand() % 21) - 10;
    int islandy = (rand() % 21) - 10;

    
    string in;
    bool gameActive = true;


    cout << "You are on a raft in the middle of the ocean. There is an island somewhere near, within a radius of 10." << endl;
    do {
        cout << "Type 'resources' to pick up resources, 'craft' to craft items, 'fish' to catch fish, or 'move' to move throughout the world. " << endl;
        cout << "x = " << x << " y = " << y << " wood = " << wood << " plastic = " << plastic << " leaf = " << leaf << " fish = " << fish << endl;
        getline(cin, in);
        if (in == "resources") {
            resources();
        } else if (in == "craft") {
            craft();
        } else if (in == "fish") {
            if (fishingPole == true) {
                fish += 1;
                cout << "you caught a fish" << endl;
            } else {
                cout << "you cant fish without a pole!" << endl;
            }
        } else if (in == "move") {
            if (paddle == true && fish > 0 && cup == true) {
                cout << "which direction would you like to move?" << endl;
                getline(cin, in);
                if (in == "north") {
                    y += 1;
                } else if (in == "south") {
                    y -= 1;
                } else if (in == "west") {
                    x += 1;
                } else if (in == "east") {
                    x -= 1;
                } else {
                    cout << "invalid option" << endl;
                }
                fish -= 1;
            } else if (cup == false) {
                cout << "you are thirsty, get a cup to keep moving" << endl;
            } else if (fish <= 0) {
                cout << "you are hungry, catch some fish to continue" << endl;
            } else if (paddle == false) {
                cout << "you need a paddle to move!" << endl;
            }

            if (x == islandx && y == islandy) {
                cout << "you have arrived at the island, congradulations" << endl;
                gameActive = false;
            } else if (x == islandx) {
                cout << "go north or south to find the island" << endl;
            } else if (y == islandy) {
                cout << "go east or west to find the island" << endl;
            }
            
        }
    } while(gameActive == true);
}   
