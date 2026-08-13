// #include <iostream>
// #include <string>

// void print_separator() {
//     std::cout << "====================\n";
// }

// void print_profile(std::string name, int age, std::string city, std::string goal, std::string language) {
//     print_separator();
//     std::cout << "Name: " << name << "\n";
//     std::cout << "Age: " << age << "\n";
//     std::cout << "City: " << city << "\n";
//     std::cout << "Goal: " << goal << "\n";
//     std::cout << "Favorite Programming Language: " << language <<"\n";
//     print_separator();
// }

// int main() {
//     std::string name;
//     std::string city;
//     std::string goal;
//     std::string language;
//     int age;

//     std::cout << "Enter your name: ";
//     std::getline(std::cin, name);

//     std::cout << "Enter your age: ";
//     std::cin >> age;
//     std::cin.ignore();

//     std::cout << "Enter your city: ";
//     std::getline(std::cin, city);

//     std::cout << "What is your programming goal? ";
//     std::getline(std::cin, goal);

//     std::cout << "What is your favorite programming language? ";
//     std::getline(std::cin, language);

//     print_profile(name, age, city, goal, language);

//     return 0;
// }
#include <iostream>
#include <string>
using namespace std;
// class BankAccount {

//     private:
//         string owner;
//         double balance;

//     public:
//         BankAccount(string account_owner, double starting_balance) {
//             owner = account_owner;
//             balance =starting_balance;
//         }


//     void deposit(double amount){
//         balance += amount;
//     }
//     void withdraw(double amount){
//         balance -= amount;
//     }
//     void print_balance() const {
//         cout << "Account owner: " << owner << endl;
//         cout << "Current balance: $" << balance << endl;}

//     void transfer (BankAccount &owner, double amount) {
//         owner.balance -= amount;
//     }
// };

class Trade {
    private:
        string symbol;
        int quantity;
        double price;

    public: 
        Trade(string trade_symbol, int trade_quantity, double trade_price) 
        : symbol(trade_symbol), quantity(trade_quantity), price(trade_price) {}

        double notional() const {
            return quantity * price;
        }

};


class Matrix {
    private:
        int rows;
        int cols;
        vector <double> data;

    public:
        Matrix(int matrix_rows, int matrix_cols, double matrix_data) :
        rows(matrix_rows), cols(matrix_cols), data(matrix_rows * matrix_cols, 0.0) {}

        int row_count() const {
            return rows;
        }
        int col_count() const {
            return cols;
        }
        double& at(int row, int col) {
            return data[row * cols + col];
        } 
        const double& at(int row, int col) const {
            return data[row * cols + col];
        }
        void print() const {
            for (int i = 0; i < rows; ++i) {
                for (int j = 0; j < cols; ++j) {
                    cout << at(i, j) << " ";
                }
            }            
        }
    };