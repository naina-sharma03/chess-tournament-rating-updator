#include <iostream>
#include <string>
using namespace std;

// Player Class
class Player
{
private:
    string name;
    int rating;

public:

    Player()
    {
        name = "";
        rating = 0;
    }

    Player(string n, int r)
    {
        name = n;
        rating = r;
    }

    void setDetails(string n, int r)
    {
        name = n;
        rating = r;
    }

    string getName() const
    {
        return name;
    }

    int getRating() const
    {
        return rating;
    }

    // Operator Overloading (+)
    Player& operator+=(int points)
    {
        rating += points;
        return *this;
    }

    // Operator Overloading (>)
    bool operator>(const Player &p) const
    {
        return rating > p.rating;
    }

    // Friend Function
    friend void updateRatings(Player &p1, Player &p2, char result);
};

// Friend Function to update both players
void updateRatings(Player &p1, Player &p2, char result)
{
    if (result == 'W' || result == 'w')
    {
        p1 += 10;
        p2 += -10;

        cout << "\n" << p1.name << " wins the game!";
    }
    else if (result == 'L' || result == 'l')
    {
        p1 += -10;
        p2 += 10;

        cout << "\n" << p2.name << " wins the game!";
    }
    else if (result == 'D' || result == 'd')
    {
        cout << "\nGame Draw!";
    }
    else
    {
        cout << "\nInvalid result!";
        return;
    }

    cout << "\nRatings updated successfully!\n";
}

// Game Class
class Game
{
public:

    void play(Player &p1, Player &p2, char result)
    {
        updateRatings(p1, p2, result);
    }
};

// Tournament Class
class Tournament
{
private:
    Player players[20];
    int count;

public:

    Tournament()
    {
        count = 0;
    }

    // Add Players
    void addPlayer(string name, int rating)
    {
        if (count < 20)
        {
            players[count].setDetails(name, rating);
            count++;
        }
        else
        {
            cout << "Tournament is full!";
        }
    }

    // Play Game
    void playGame(int p1, int p2, char result)
    {
        if (p1 < 0 || p1 >= count ||
            p2 < 0 || p2 >= count || p1 == p2)
        {
            cout << "Invalid player selection!\n";
            return;
        }

        Game g;
        g.play(players[p1], players[p2], result);
    }

    // Display Leaderboard
    void displayLeaderboard()
    {
        Player sorted[20];

        // Copy players
        for (int i = 0; i < count; i++)
        {
            sorted[i] = players[i];
        }

        // Sorting using > operator
        for (int i = 0; i < count - 1; i++)
        {
            for (int j = i + 1; j < count; j++)
            {
                if (sorted[j] > sorted[i])
                {
                    Player temp = sorted[i];
                    sorted[i] = sorted[j];
                    sorted[j] = temp;
                }
            }
        }

        cout << "\n========== TOURNAMENT LEADERBOARD ==========\n";

        cout << "Rank\tPlayer Name\tRating\n";

        for (int i = 0; i < count; i++)
        {
            cout << i + 1 << "\t"
                 << sorted[i].getName() << "\t\t"
                 << sorted[i].getRating() << endl;
        }

        cout << "============================================\n";
    }

    // Display Players
    void displayPlayers()
    {
        cout << "\nAvailable Players:\n";

        for (int i = 0; i < count; i++)
        {
            cout << i << ". "
                 << players[i].getName()
                 << " (Rating: "
                 << players[i].getRating()
                 << ")" << endl;
        }
    }
};

// Main Function
int main()
{
    Tournament t;

    int n;
    string name;
    int rating;

    cout << "====================================\n";
    cout << "   CHESS TOURNAMENT RATING UPDATER\n";
    cout << "====================================\n";

    cout << "\nEnter number of players (1-20): ";
    cin >> n;

    if (n < 1 || n > 20)
    {
        cout << "Invalid number of players!";
        return 0;
    }

    // Enter Player Details
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Player " << i + 1 << " Name: ";
        cin >> name;

        cout << "Enter Initial Rating: ";
        cin >> rating;

        if (rating < 0)
        {
            cout << "Invalid rating!";
            return 0;
        }

        t.addPlayer(name, rating);
    }

    int choice;

    do
    {
        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Display Players\n";
        cout << "2. Play Game\n";
        cout << "3. Display Leaderboard\n";
        cout << "4. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            t.displayPlayers();
        }

        else if (choice == 2)
        {
            int p1, p2;
            char result;

            t.displayPlayers();

            cout << "\nEnter First Player Index: ";
            cin >> p1;

            cout << "Enter Second Player Index: ";
            cin >> p2;

            cout << "\nEnter Game Result:\n";
            cout << "W = First Player Wins\n";
            cout << "L = Second Player Wins\n";
            cout << "D = Draw\n";

            cout << "Enter Result: ";
            cin >> result;

            if (result == 'W' || result == 'w' ||
                result == 'L' || result == 'l' ||
                result == 'D' || result == 'd')
            {
                t.playGame(p1, p2, result);
            }
            else
            {
                cout << "Invalid result entered!\n";
            }
        }

        else if (choice == 3)
        {
            t.displayLeaderboard();
        }

        else if (choice == 4)
        {
            cout << "\nThank you for using Chess Tournament System!";
        }

        else
        {
            cout << "\nInvalid choice!";
        }

    } while (choice != 4);

    return 0;
}
