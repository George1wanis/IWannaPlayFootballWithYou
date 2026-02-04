// Coded by George Wanis, the idea came to me while I was in the shower
// psycological topics to search: Authority Bias, Social Proof/Status Heuristic, Halo Effect & Cognitive Bias/Merit Illusion: Some psychologists call it prestige bias or influence bias.
/* Introductory story:
    A father tells his son: “You will marry the girl I choose.”
    The son says “No.”
    The father says: “She is Bill Gates’s daughter.” and the son now agrees.
    The father goes to Bill Gates and asks: “Can my son marry your daughter?”
    Gates says “No.”
    So the father says: “My son is the CEO of the World Bank.”
    Gates now says “OK.”
    The father then goes to the head of the World Bank and asks: “Make my son your CEO.”
    The president of the bank says “No.”
    So the father says: “But he is Bill Gates’s son‑in‑law.”
    And then the president says “OK.”
*/
#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main() {
    vector<string> friends = {
        "George Wanis",
        "Beshoy Zaki",
        "Manuel Gamal",
        "Kero elkess",
        "David",
        "Youssef Kamel",
        "Micheal Ehab",
        "Kero nady",
        "Mina Moheb",
        "Mina Hany"
    };
    int n = friends.size();
    for (int exclude_index = 0; exclude_index < n; exclude_index++){ // Exclude each friend once
        cout << "Hi " << friends[exclude_index] << ", ";
        for (int i = 0; i < n; i++) {
            if (i != exclude_index) {
                cout << friends[i]; if(i != n-1) cout << " w ";
            }
        }
        cout << "All these are comming to play football on saturday, do you wanna join us?" << endl << endl;
    }
    return 0;
}
