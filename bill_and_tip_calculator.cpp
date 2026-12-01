#include <iostream> 
#include <iomanip>
using namespace std; 
int main() { 
        double bill;
        int num_people;
        int tip_percent  ;
        double total_tip ;
        double total_bill ;
        double each_bill;
        double tip_bill;

        cout << "Enter the bill amount : R" ;
        cin >> bill;
        cout << endl ;

        cout << "Enter tip percentage : " ;
        cin >> tip_percent ;
        cout << endl ;


        total_tip = tip_percent / 100.0 ;

        tip_bill = bill * total_tip ;

        cout << "Tip bill is : R" << tip_bill << endl ;

        total_bill = bill + tip_bill ;

        cout << "The total bill is : R" << total_bill << endl;

        cout << endl ;

        cout << "Number of people sharing the bill : " ;
        cin >> num_people; 
        cout << endl;

        each_bill = total_bill / num_people ;

        cout << fixed << setprecision(2) << each_bill ;

        cout << "\nEach share R" << each_bill << " of R" << total_bill << " , in the group of " << num_people << " friends" ;
return 0; 
 }                         