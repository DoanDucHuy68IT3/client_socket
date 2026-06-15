#include "httpclient.h"
#include <iostream>
#include <sstream>
#include <cstring>
#include "color.h"
using namespace std;

const char domain[] = "127.0.0.1";
const char path[]   = "/register";

HttpClient::HttpClient(){}

void HttpClient::POST(string username, string password, string email) {

    open(domain, 8888); // ket noi

    // Body
    string body =
        "{\n"
        "  \"username\": \"" + username + "\",\n"
        "  \"password\": \"" + password + "\",\n"
        "  \"email\": \"" + email + "\"\n"
        "}";

    // Header
    string header =
        "POST " + string(path) + " HTTP/1.1\r\n"
        "Host: " + string(domain) + "\r\n"
        "Content-Type: application/json\r\n"
        "User-Agent: DucHuy/1.0\r\n"
        "Content-Length: " + to_string(body.size()) + "\r\n"
        "Connection: close\r\n"
        "\r\n";

    // Request
    string request = header + body;

    int byte_sent = sendStringRequest(request); //gui
    if (byte_sent > 0) {

        string httpResponse;
        int bytes;
        char buffer[256];

        do {
            bytes = recvStringBuffer(buffer, sizeof(buffer)); //nhan
            if (bytes > 0) {
                httpResponse.append(buffer, bytes); //them vao chuoi
            }
        } while (bytes > 0);

        if (bytes == 0) {
            cout << "Gui du lieu thanh cong !" << endl;
            print(httpResponse); // hien thi
        } else {
            cout << "Loi: nhan response" << endl;
        }

    } else {
        cout << "Loi: gui request" << endl;
    }
    close(); //dong ket noi
}
