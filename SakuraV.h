#pragma once
#include <string>

class SakuraV_info {
	public:
		inline static std::string control_ip = "127.0.0.1";
		inline static std::string control_port = "8080";
		inline static std::string server_ip = ""; // 以后可能会用到
		inline static bool virus_start = false;
};


void start_connect();