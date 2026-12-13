
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string teamNames[10];
    string playerNames[150];
    string playerRoles[150];
    int playerAges[150];
    int jerseyNumbers[150];
    int playerTeams[150];

    string team1[20], team2[20];
    int score1[20], score2[20];

    int teamCount = 0;
    int playerCount = 0;
    int matchCount = 0;

    int choice;

    do
    {
        cout << "\n====================================";
        cout << "\n       CRICKET MANAGEMENT SYSTEM";
        cout << "\n====================================";
        cout << "\n1. Add Team";
        cout << "\n2. Add Player";
        cout << "\n3. View All Players";
        cout << "\n4. Search Player";
        cout << "\n5. Add Match Result";
        cout << "\n6. View Match Results";
        cout << "\n7. Exit";
        cout << "\n====================================";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                if(teamCount < 10)
                {
                    cout << "\nEnter Team Name: ";
                    cin >> teamNames[teamCount];

                    teamCount++;

                    cout << "\nTeam Added Successfully!";
                }
                else
                {
                    cout << "\nTeam Limit Reached!";
                }
                break;
            }

            case 2:
            {
                if(playerCount < 150 && teamCount > 0)
                {
                    cout << "\nEnter Player Name: ";
                    cin >> playerNames[playerCount];

                    cout << "Enter Player Age: ";
                    cin >> playerAges[playerCount];

                    cout << "Enter Jersey Number: ";
                    cin >> jerseyNumbers[playerCount];

                    cout << "Enter Player Role (Batsman/Bowler/Allrounder): ";
                    cin >> playerRoles[playerCount];

                    cout << "\nAvailable Teams:\n";

                    for(int i = 0; i < teamCount; i++)
                    {
                        cout << i + 1 << ". " << teamNames[i] << endl;
                    }

                    cout << "Select Team Number: ";
                    cin >> playerTeams[playerCount];

                    if(playerTeams[playerCount] >= 1 &&
                       playerTeams[playerCount] <= teamCount)
                    {
                        playerTeams[playerCount]--;

                        playerCount++;

                        cout << "\nPlayer Added Successfully!";
                    }
                    else
                    {
                        cout << "\nInvalid Team Selection!";
                    }
                }
                else if(teamCount == 0)
                {
                    cout << "\nPlease Add a Team First!";
                }
                else
                {
                    cout << "\nPlayer Limit Reached!";
                }
                break;
            }

            case 3:
            {
                if(playerCount == 0)
                {
                    cout << "\nNo Players Available!";
                }
                else
                {
                    cout << "\n========== PLAYER RECORDS ==========\n";

                    for(int i = 0; i < playerCount; i++)
                    {
                        cout << "\nPlayer " << i + 1;
                        cout << "\nName: " << playerNames[i];
                        cout << "\nAge: " << playerAges[i];
                        cout << "\nJersey Number: " << jerseyNumbers[i];
                        cout << "\nRole: " << playerRoles[i];
                        cout << "\nTeam: " << teamNames[playerTeams[i]];
                        cout << "\n--------------------------------";
                    }
                }
                break;
            }

            case 4:
            {
                string searchName;
                int found = 0;

                cout << "\nEnter Player Name to Search: ";
                cin >> searchName;

                for(int i = 0; i < playerCount; i++)
                {
                    if(playerNames[i] == searchName)
                    {
                        cout << "\nPlayer Found!";
                        cout << "\nName: " << playerNames[i];
                        cout << "\nAge: " << playerAges[i];
                        cout << "\nJersey Number: " << jerseyNumbers[i];
                        cout << "\nRole: " << playerRoles[i];
                        cout << "\nTeam: " << teamNames[playerTeams[i]];

                        found = 1;
                    }
                }

                if(found == 0)
                {
                    cout << "\nPlayer Not Found!";
                }
                break;
            }

            case 5:
            {
                if(teamCount < 2)
                {
                    cout << "\nAt least two teams are required!";
                }
                else if(matchCount < 20)
                {
                    cout << "\nAvailable Teams:\n";

                    for(int i = 0; i < teamCount; i++)
                    {
                        cout << i + 1 << ". " << teamNames[i] << endl;
                    }

                    int t1, t2;

                    cout << "\nSelect First Team: ";
                    cin >> t1;

                    cout << "Select Second Team: ";
                    cin >> t2;

                    if(t1 < 1 || t1 > teamCount ||
                       t2 < 1 || t2 > teamCount || t1 == t2)
                    {
                        cout << "\nInvalid Team Selection!";
                    }
                    else
                    {
                        team1[matchCount] = teamNames[t1 - 1];
                        team2[matchCount] = teamNames[t2 - 1];

                        cout << "\nEnter Score of " << team1[matchCount] << ": ";
                        cin >> score1[matchCount];

                        cout << "Enter Score of " << team2[matchCount] << ": ";
                        cin >> score2[matchCount];

                        matchCount++;

                        cout << "\nMatch Result Added Successfully!";
                    }
                }
                else
                {
                    cout << "\nMatch Limit Reached!";
                }
                break;
            }

            case 6:
            {
                if(matchCount == 0)
                {
                    cout << "\nNo Match Results Available!";
                }
                else
                {
                    cout << "\n========== MATCH RESULTS ==========\n";

                    for(int i = 0; i < matchCount; i++)
                    {
                        cout << "\nMatch " << i + 1;

                        cout << "\n" << team1[i] << ": " << score1[i] << " Runs";
                        cout << "\n" << team2[i] << ": " << score2[i] << " Runs";

                        if(score1[i] > score2[i])
                        {
                            cout << "\nWinner: " << team1[i];
                        }
                        else if(score2[i] > score1[i])
                        {
                            cout << "\nWinner: " << team2[i];
                        }
                        else
                        {
                            cout << "\nMatch Drawn!";
                        }

                        cout << "\n--------------------------------";
                    }
                }
                break;
            }

            case 7:
            {
                cout << "\nThank You for Using Cricket Management System!";
                break;
            }

            default:
            {
                cout << "\nInvalid Choice! Please Try Again.";
            }
        }

    } while(choice != 7);

    return 0;
}

