#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Event {
    int over;
    string description;
};

int main() {
    int totalRuns = 0, wickets = 0;
    vector<Event> highlights;

    int n;
    cout << "Enter number of events: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        Event e;
        cout << "\nEnter over (e.g., 5.2): ";
        cin >> e.over;
        cin.ignore();

        cout << "Enter event (run/wicket/four/six/dot): ";
        getline(cin, e.description);

        if (e.description == "four") totalRuns += 4;
        else if (e.description == "six") totalRuns += 6;
        else if (e.description == "run") totalRuns += 1;
        else if (e.description == "wicket") wickets++;

        highlights.push_back(e);
    }

    cout << "\n===== MATCH SUMMARY =====\n";
    cout << "Total Runs: " << totalRuns << endl;
    cout << "Wickets: " << wickets << endl;

    cout << "\n===== MATCH HIGHLIGHTS =====\n";
    for (auto &e : highlights) {
        cout << "Over " << e.over << " : " << e.description << endl;
    }

    cout << "\n===== KEY MOMENTS =====\n";
    for (auto &e : highlights) {
        if (e.description == "six" || e.description == "four" || e.description == "wicket") {
            cout << "🔥 Over " << e.over << " : " << e.description << endl;
        }
    }

    return 0;
}