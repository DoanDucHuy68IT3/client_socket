#ifndef HTTPCLIENT_H
#define HTTPCLIENT_H
#include "tcpclient.h"
#include <string>
using namespace std;
class HttpClient : public TcpClient
{
private:
public:
    HttpClient();
    void POST(string username, string password, string email);
};
#endif //

