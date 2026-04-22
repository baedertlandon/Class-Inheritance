#include <iostream>
#include <string>
using namespace std;

class Game
{
private:
    int score;
public:
    void setScore(int set_score)
    {
        score = set_score;
    }
    int getScore()
    {
        return score;
    }
};

class Player : public Game
{
private:
    string player_name;
public:
    void setName(string set_name)
    {
        player_name = set_name;
    }
    void displayPlayer()
    {
        cout << "----- Game Result -----" << endl;
        cout << "Player: " << player_name << endl;
        cout << "Score: " << getScore() << endl;
        if (getScore() >= 80)
        {
            cout << "Level: Winner Zone" << endl;
        }
        else
        {
            cout << "Level: Keep Practicing" << endl;
        }
    }
};



int main()
{
    Player player_1;
    string input_name;
    int input_score;

    cout << "Enter player name: ";
    getline(cin, input_name);

    cout << "Enter score: ";
    cin >> input_score;

    player_1.setName(input_name);
    player_1.setScore(input_score);

    player_1.displayPlayer();

    return 0;
}