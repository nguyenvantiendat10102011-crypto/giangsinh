#include <windows.h>
#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

bool tonTai(const string& duongDan) {
    return GetFileAttributesA(duongDan.c_str()) != INVALID_FILE_ATTRIBUTES;
}

int main() {
    // Lay thu muc chua file .exe
    char buf[MAX_PATH];
    GetModuleFileNameA(NULL, buf, MAX_PATH);
    string thuMuc = buf;
    thuMuc = thuMuc.substr(0, thuMuc.find_last_of("\\/") + 1);

    // Tim file HTML: canh file .exe, hoac lui 2 cap (truong hop exe nam trong bin\Debug)
    string file = thuMuc + "giangsinh.html";
    if (!tonTai(file)) file = thuMuc + "..\\..\\giangsinh.html";

    if (!tonTai(file)) {
        cout << "Khong tim thay giangsinh.html!\n";
        cout << "Hay dat file nay cung thu muc voi main_noel.cpp\n";
        system("pause");
        return 1;
    }

    cout << "Dang mo thiep Giang Sinh...\n";
    HINSTANCE kq = ShellExecuteA(NULL, "open", file.c_str(), NULL, NULL, SW_SHOWNORMAL);
    if ((INT_PTR)kq <= 32) {
        cout << "Khong mo duoc trinh duyet.\n";
        system("pause");
        return 1;
    }
    return 0;
}
