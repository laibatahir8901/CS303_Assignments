// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q3: Cricket scoreboard, 4 teams and 3 matches each
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int championTeam = 1;
    int championRuns = -1;

    for (int team = 1; team <= 4; team++) {
        int teamRuns = 0;        // fresh total for this team
        for (int match = 1; match <= 3; match++) {
            int score;
            cout << "Team " << team << " match " << match << " score: ";
            cin >> score;
            while (score < 0 || score > 500) {
                cout << "Score must be between 0 and 500. Enter again: ";
                cin >> score;
            }
            teamRuns += score;
        }
        double teamAverage = teamRuns / 3.0;
        cout << fixed << setprecision(2);
        cout << ">> Team " << team << " scored " << teamRuns
             << " runs, average " << teamAverage << endl;
        if (teamRuns > championRuns) {
            championRuns = teamRuns;
            championTeam = team;
        }
    }

    cout << "Winning team: Team " << championTeam
         << " (" << championRuns << " runs)" << endl;
    return 0;
}
