#include <iostream>
#include <cmath>
#include <iomanip>


double Bank_A(double investment_amount, int interest_rate_A, int years_A );
double Bank_B(double investment_amount, int interest_rate_B, int years_B);

int main() {
  using namespace std;
  int RATE_A,RATE_B; 
  double amount;
  int years_a,years_b;
  double investment_bank_A, investment_bank_B;

  cout<<"Enter the amount to be invested: ";
  cin >> amount;

  cout << "=======\n";
  cout << "BANK A\n";
  cout << "=======\n";
  cout << "Enter the interest rate: ";
  cin >> RATE_A;
  cout << "How many years will the amount be invested?";
  cin >>  years_a;
 

  cout << "=======\n";
  cout << "BANK B\n";
  cout << "=======\n";
  cout << "Enter the interest rate: ";
  cin >> RATE_B;
  cout << "How many years will the amount be invested?";
  cin >>  years_b;

  investment_bank_A = Bank_A(amount, RATE_A, years_a);
  investment_bank_B =  Bank_B(amount, RATE_B, years_b);

  cout << fixed << setprecision(2);

  cout <<"After " << years_a << " years, R" << amount << " invested at " << RATE_A << "% will yield R " << investment_bank_A << endl; 
  cout <<"After " << years_b << " years, R" << amount << " invested at " << RATE_B << "% will yield R " << investment_bank_B << endl;

  return 0;
}
double Bank_A(double investment_amount, int interest_rate_A, int years_A){
  double accumuleted_amount = investment_amount* pow((1 + (static_cast<double>(interest_rate_A) / 100.00)), years_A);
  return accumuleted_amount;

}
double Bank_B(double investment_amount, int interest_rate_B, int years_B){
     double accumuleted_amount = investment_amount* pow((1 + (static_cast<double>(interest_rate_B) / 100.00)), years_B);
     return accumuleted_amount;
}