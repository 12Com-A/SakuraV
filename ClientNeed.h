#pragma once
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <iostream>
#include <vector>
#include <vfw.h>
#include <filesystem>
#include <fstream>
#pragma comment(lib, "vfw32.lib")
#pragma comment(lib,"ws2_32.lib")
constexpr int CHUNK = 64 * 1024;

bool SendAll(SOCKET s, const char* buf, int len);

bool SendFrame(SOCKET s, const std::string& payload);

int RecvAll(SOCKET s, char* buf, int len);

int RecvFrame(SOCKET s, std::string& out);

int nc_Install();

std::string CommandRun(const std::string& command);

/*std::string GetConsoleContent();*/

int TakePhoto();