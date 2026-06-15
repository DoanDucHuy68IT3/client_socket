#ifndef ACCOUNT_H_INCLUDED
#define ACCOUNT_H_INCLUDED


#include <string>
using namespace std;

class Account {
private:
    string username;
    string email;
    string password;

public:
    Account();  // constructor mặc định
    Account(string user, string mail, string pass);

    // Getter
    string getUsername() const;
    string getEmail() const;
    string getPassword() const;

    // Setter
    void setUsername(string user);
    void setEmail(string mail);
    void setPassword(string pass);
};


#endif // ACCOUNT_H_INCLUDED
