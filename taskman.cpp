#include <iostream>
#include <Windows.h>
#include <TlHelp32.h>
using namespace std;
int main() {
	HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
	PROCESSENTRY32W pID;
	pID.dwSize = sizeof(PROCESSENTRY32W);
	Process32First(snapshot, &pID);
	while (Process32Next(snapshot, &pID)) {
		wcout << L"Process ID: " << pID.th32ProcessID << L"\n" << L"Process Name: " << pID.szExeFile << endl;
	}
	CloseHandle(snapshot);
}