#include "Account.h"

Account::Account() {}

Account::Account(string user, string mail, string pass)
    : username(user), email(mail), password(pass) {}

string Account::getUsername() const { return username; }
string Account::getEmail() const { return email; }
string Account::getPassword() const { return password; }

void Account::setUsername(string user) { username = user; }
void Account::setEmail(string mail) { email = mail; }
void Account::setPassword(string pass) { password = pass; }

