#include<bits/stdc++.h>
using namespace std;
class FootballTeam {
private:
    int goals;
    int points;
public:
    string TeamName;
    FootballTeam() {
        TeamName = " ";
        goals = 0;
        points = 0;
    }
    FootballTeam(string TeamName, int goals, int points) {
        this->TeamName = TeamName;
        this->goals = goals;
        this->points = points;
    }
    string getTeamName() {
        return TeamName;
    }
    void setTeamName(string TeamName) {
        this->TeamName = TeamName;
    }
    void scoreGoals(int g) {
        goals += g;
    }
    friend bool compareGoals(FootballTeam &team1, FootballTeam &team2);
    int operator+(FootballTeam &team2) {
        int newpoints;
        newpoints = this->points + team2.points;
        return newpoints;
    }
    void addPoints(int p) {
        points += p;
    }
    void getCurrentStats() {
        cout << "Team Name: " << TeamName << endl;
        cout << "Goals Scored: " << goals << endl;
        cout << "Points: " << points << endl;
    }
};
bool compareGoals(FootballTeam &t1, FootballTeam &t2) {
    return t1.goals > t2.goals;
}
int main() {
    FootballTeam team1("Team A", 20, 15);
    FootballTeam team2("Team B", 12, 3);
    cout << "Comparing goals scored by " << team1.getTeamName() << " and " << team2.getTeamName() << ":" << endl;
    if (compareGoals(team1, team2)) {
        cout << team1.getTeamName() << " has scored more goals than " << team2.getTeamName() << "." << endl;
    } else {
        cout << team2.getTeamName() << " has scored more goals than " << team1.getTeamName() << "." << endl;
    }
    int totalPoints = team1 + team2;
    cout << "Total points of both teams: " << totalPoints << endl;
    return 0;
}