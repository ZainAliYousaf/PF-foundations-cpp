#include <iostream>
using namespace std;

int main() {
    const int numCandidates = 5;
    string candidates[numCandidates];
    int votesReceived[numCandidates];

    // Input candidate names and votes
    for (int i = 0; i < numCandidates; ++i) {
        cout << "Enter the name of candidate " << i + 1 << ": ";
        cin >> candidates[i];
        cout << "Enter the number of votes received by " << candidates[i] << ": ";
        cin >> votesReceived[i];
    }

    // Calculate total votes
    int totalVotes = 0;
    for (int i = 0; i < numCandidates; ++i) {
        totalVotes += votesReceived[i];
    }

    // Output candidate information
    cout << "Candidate\tVotes Received\t% of Total Votes" << endl;
    for (int i = 0; i < numCandidates; ++i) {
        double percentage = static_cast<double>(votesReceived[i]) / totalVotes * 100.0;
        cout << candidates[i] << "\t\t" << votesReceived[i] << "\t\t" << percentage << endl;
    }

    // Output total votes
    cout << "---------------------------------------------------------" << endl;
    cout << "Total\t\t" << totalVotes << endl;
    cout << "---------------------------------------------------------" << endl;

    // Determine the winner
    int maxVotesIndex = 0;
    for (int i = 1; i < numCandidates; ++i) {
        if (votesReceived[i] > votesReceived[maxVotesIndex]) {
            maxVotesIndex = i;
        }
    }

    // Output the winner
    cout << "The Winner of the Election is " << candidates[maxVotesIndex] << "." << endl;

    return 0;
}

