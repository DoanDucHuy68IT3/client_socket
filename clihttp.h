#ifndef _CLIHTTP_
#include "cli.h"
#include "httpclient.h"
#define _CLIHTTP_


class CLIHttp : public CmdLineInterface{
private:
    HttpClient h;
protected:
    void initCmd();
public:
    CLIHttp();
    void doRegister(string argv[], int argc);
    void doHelp(string argv[], int argc);
    void doClose(string argv[], int argc);
};
#endif // _CLIHTTP_
