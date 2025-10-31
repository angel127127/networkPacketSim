# pragma once
# include <string>
# include <ctime>

struct Packet {
	std::string sourceIP;
	std::string destIP;
	int port;
	int byteSize;
	std::string protocol;
	std::time_t timestamp;
};
