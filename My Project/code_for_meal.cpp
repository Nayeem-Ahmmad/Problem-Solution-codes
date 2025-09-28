

// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

//structure...........

struct Person{
    string name;
    double meal, withdrawn, balance;
};

//print new line........

void new_line( int n ){
    while(n--)cout << '\n';
}

//taking input from user...............

void take_input( vector<Person> &members_name, int members, double &total_mill, double &monthly_cost ){
    for( int i = 0; i < members; i++ ){
        cout << i + 1 << ". " << "Please Enter Members Name: ";

        cin.ignore(); 
        getline(cin, members_name[i].name);

        cout << " Mill number : ";
        cin >> members_name[i].meal;

        cout << " Given money for meal : ";
        cin >> members_name[i].withdrawn;

        total_mill += members_name[i].meal;
        monthly_cost += members_name[i].withdrawn;
        new_line(1);

    }
    
}

// Calculation balance money................

void calculation( vector<Person> &members_name, double meal_rate ){
    for( int i = 0; i < members_name.size(); i++ ){
        members_name[i].balance = members_name[i].withdrawn - ( members_name[i].meal * meal_rate); // je tk diche - mill onujayi je tk porche....
    }
}

// Print statement.................

void print_statement( const vector<Person> &info, double &value, bool flag ){
    for( const Person &it : info ){
        if( it.balance >= 0.00 and flag ) {
            if( it.balance == 0.00 ) cout << it.name << " Has no balance adjustment." << endl;
            else cout << it.name << " will receive money: " << it.balance << " BDT" << endl;
            value += it.balance;
        }else if( it.balance < 0.00 and !flag ) {
            value += -it.balance;
            cout << it.name << " Has to pay: " << -it.balance << " BDT" << endl; 
        }else{
            
        }
    }cout << endl;
}

// solution function.......................

void find_solution() {

    cout << fixed << showpoint << setprecision(2);
    new_line(2);
    cout << "Please enter the number of members: ";
    int members; cin >> members;
    new_line(1);

    // Input is also required............

    double total_meal = 0.0, meal_rate, monthly_cost = 0.00;
    vector<Person> members_name(members);
    double total_get = 0.0, total_pay = 0.0;

    // Input Handiling............

    take_input(members_name, members, total_meal, monthly_cost );
    new_line(1);

    if (total_meal == 0) {
        cout << "Error: No meals recorded, cannot calculate meal rate.\n";
        return;
    }


    meal_rate = monthly_cost / total_meal;
    
    // calculation.............

    calculation( members_name, meal_rate );
    new_line(1);

    cout << "....................Statement......................" << endl;
    new_line(1);

    cout << "Meal Rate : " << meal_rate << endl;
    cout << "Total Meal : " << total_meal << endl;
    cout << "Total Monthly cost : " << monthly_cost << endl;
    new_line(1);

    cout << "............Those who will receive money.............." << endl;
    new_line(1);
    print_statement( members_name, total_get, true );
    cout << "............Those who will pay money.............." << endl;
    new_line(1);
    
    print_statement( members_name, total_pay, false );

    cout << "Total Get : " << total_get << endl;
    cout << "Total Pay : " << total_pay << endl;
    cout << "Difference : " << abs( total_get - total_pay ) << endl;
    new_line(1);

    cout << "..................................... Developed By Nayeem Ahmmad" << endl;
    new_line(3);
}

// main function...............

int main() {
    
    find_solution();
    /****** Alhamdulillah ******/
    return 0;
}