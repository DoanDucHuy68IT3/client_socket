#include <iostream>
#include "clihttp.h"
#include "color.h"
#include <cstring>
#include <string>
using namespace std;

CLIHttp::CLIHttp() : CmdLineInterface(string(UBUNTU_ORANGE) + "httpclient>" + RESET) {
    initCmd();
    cout<<UBUNTU_ORANGE<<"Welcome to HTTP Client V3 !"<<RESET<<endl;
    cout << "- register <username> <password> <email>              Dang ki tai khoan" << endl;
    cout << "- close                                               Dong ket noi" << endl;
    cout << "- help                                                Tro giup" << endl;
    cout << "- quit                                                Ket thuc chuong trinh" << endl;
}

void CLIHttp::initCmd(){
    addCmd("register",  (CLI_CMD_FUNC)&CLIHttp::doRegister);
    addCmd("help",  (CLI_CMD_FUNC)&CLIHttp::doHelp);
    addCmd("close",  (CLI_CMD_FUNC)&CLIHttp::doClose);
}
void CLIHttp::doRegister(string argv[], int argc){
     if(argc == 4){
         h.POST(argv[1], argv[2], argv[3]);
     }
     else {
         doHelp(argv, argc);
         return;
    }
}
void CLIHttp::doClose(string argv[], int argc){
   if(argc == 1){
    cout<<"HTTP Client V3 close !"<<endl;
    h.close();
   }
   else{
    doHelp(argv, argc);
   }
}
void CLIHttp::doHelp(string argv[], int argc){
    cout <<UBUNTU_ORANGE<< "Please use the following commands:" << RESET<< endl;
    cout << "- register <username> <password> <email>              Dang ki tai khoan" << endl;
    cout << "- close                                               Dong ket noi" << endl;
    cout << "- help                                                Tro giup" << endl;
    cout << "- quit                                                Ket thuc chuong trinh" << endl;

}


