

// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

struct Person {
    string name;
    double meal = 0, withdrawn = 0, balance = 0;
};

void new_line(int n) {
    while (n--) cout << '\n';
}

void reset_data() {
    ofstream file("meal_data.txt", ios::trunc);  // Open the file in "trunc" mode to clear its contents
    file.close();
    new_line(2);
    cout << "Data has been reset for the new month!" << endl;
    new_line(2);
}

void save_data(const vector<Person>& members_name, double total_meal, double monthly_cost) {
    ofstream file("meal_data.txt");
    file << members_name.size() << " " << total_meal << " " << monthly_cost << "\n";
    for (const auto& person : members_name) {
        file << person.name << " " << person.meal << " " << person.withdrawn << "\n";
    }
    file.close();
}

void load_data(vector<Person>& members_name, double& total_meal, double& monthly_cost) {
    ifstream file("meal_data.txt");
    if (!file) return;
    int members;
    file >> members >> total_meal >> monthly_cost;
    members_name.resize(members);
    for (int i = 0; i < members; i++) {
        file >> members_name[i].name >> members_name[i].meal >> members_name[i].withdrawn;
    }
    file.close();
}

void take_input(vector<Person>& members_name, int members, double& total_meal, double& monthly_cost) {
    for (int i = 0; i < members; i++) {
        cout << i + 1 << " . Name: " << members_name[i].name << endl;
        cout << "Enter today's meal count: ";
        double meal_today;
        cin >> meal_today;
        members_name[i].meal += meal_today;
        
        cout << "Enter amount withdrawn today: ";
        double withdrawn_today;
        cin >> withdrawn_today;
        members_name[i].withdrawn += withdrawn_today;
        
        total_meal += meal_today;
        monthly_cost += withdrawn_today;
    }
}

void calculation(vector<Person>& members_name, double meal_rate) {
    for (auto& person : members_name) {
        person.balance = person.withdrawn - (person.meal * meal_rate);
    }
}

void print_statement(const vector<Person>& info, double& value, bool flag) {
    for (const auto& person : info) {
        if (person.balance >= 0.00 && flag) {
            if (person.balance == 0.00) cout << person.name << " has no balance adjustment." << endl;
            else cout << person.name << " will receive money: " << person.balance << " BDT" << endl;
            value += person.balance;
        } else if (person.balance < 0.00 && !flag) {
            value += -person.balance;
            cout << person.name << " has to pay: " << -person.balance << " BDT" << endl;
        }
    }
    cout << endl;
}

void find_solution() {
    cout << fixed << showpoint << setprecision(2);
    new_line(2);
    cout << "Loading previous data..." << endl;

    double total_meal = 0.0, meal_rate, monthly_cost = 0.00;
    vector<Person> members_name;
    load_data(members_name, total_meal, monthly_cost);

    // Ask the user if it's the end of the month
    char reset;
    cout << "Is it the end of the month? (y/n): ";
    cin >> reset;
    if (reset == 'y' || reset == 'Y') {
        reset_data();  // Reset the data at the end of the month
        total_meal = 0;
        monthly_cost = 0;
        members_name.clear();
        cout << "Starting fresh for the new month!" << endl;
        new_line(1);
    }

    int members;
    if (members_name.empty()) {
        cout << "Please enter the number of members: ";
        cin >> members;
        members_name.resize(members);
        cout << "Enter names of the members:" << endl;
        for (int i = 0; i < members; i++) {
            cout << i + 1 << " Name : ";
            char c; cin >> c;
            string s;
            getline(cin, s);
            s = c + s;
            members_name[i].name = s;
        }
    } else {
        members = members_name.size();
    }

    take_input(members_name, members, total_meal, monthly_cost);
    save_data(members_name, total_meal, monthly_cost);

    if (total_meal == 0) {
        cout << "Error: No meals recorded, cannot calculate meal rate.\n";
        return;
    }

    int days_in_month;
    cout << "Enter the number of days in the month: ";
    cin >> days_in_month;

    if (days_in_month <= 0) {
        cout << "Invalid number of days. Exiting...\n";
        return;
    }

    meal_rate = ( monthly_cost / total_meal);
    calculation(members_name, meal_rate);
    new_line(1);

    cout << "....................Statement......................" << endl;
    new_line(1);

    cout << "Meal Rate: " << meal_rate << endl;
    cout << "Total Monthly cost: " << monthly_cost << endl;
    new_line(1);

    double total_get = 0.0, total_pay = 0.0;
    cout << "............Those who will receive money.............." << endl;
    new_line(1);
    print_statement(members_name, total_get, true);
    cout << "............Those who will pay money.............." << endl;
    new_line(1);
    print_statement(members_name, total_pay, false);

    cout << "Total Get: " << total_get << endl;
    cout << "Total Pay: " << total_pay << endl;
    cout << "Difference: " << abs(total_get - total_pay) << endl;

    cout << ".....................................Developed By Nayeem Ahmmad" << endl;
    new_line(5);
}

int main() {
    find_solution();
    return 0;
}
