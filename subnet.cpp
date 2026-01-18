#include <iostream>
#include <string>
#include <cstdint>

using namespace std;

// Convert dotted IP to uint32
uint32_t ipToInt(const string& ip) {
    uint32_t a, b, c, d;
    sscanf(ip.c_str(), "%u.%u.%u.%u", &a, &b, &c, &d);
    return (a << 24) | (b << 16) | (c << 8) | d;
}

// Convert uint32 to dotted IP
string intToIp(uint32_t ip) {
    return to_string((ip >> 24) & 255) + "." +
           to_string((ip >> 16) & 255) + "." +
           to_string((ip >> 8) & 255) + "." +
           to_string(ip & 255);
}

// Count 1 bits
int countOnes(uint32_t x) {
    int c = 0;
    while (x) {
        c += x & 1;
        x >>= 1;
    }
    return c;
}

int main() {
    string ipStr, maskStr;
    int requiredSubnets;

    cout << "Enter IP address: ";
    cin >> ipStr;

    cout << "Enter subnet mask: ";
    cin >> maskStr;

    cout << "How many subnets do you want? ";
    cin >> requiredSubnets;

    uint32_t ip = ipToInt(ipStr);
    uint32_t mask = ipToInt(maskStr);

    int originalPrefix = countOnes(mask);

    // Calculate subnet bits
    int subnetBits = 0;
    while ((1 << subnetBits) < requiredSubnets)
        subnetBits++;

    int newPrefix = originalPrefix + subnetBits;
    int hostBits = 32 - newPrefix;

    if (hostBits < 2) {
        cout << "Not enough host bits!\n";
        return 0;
    }

    uint32_t newMask = 0xFFFFFFFF << hostBits;
    uint32_t baseNetwork = ip & mask;

    uint32_t subnetSize = 1 << hostBits;
    uint32_t usableHosts = subnetSize - 2;

    cout << "\n--- Subnetting Result ---\n";
    cout << "New Subnet Mask : " << intToIp(newMask)
         << " (/" << newPrefix << ")\n";
    cout << "Total Subnets   : " << (1 << subnetBits) << endl;
    cout << "Hosts/Subnet    : " << usableHosts << endl;

    cout << "\nSubnets:\n";

    for (int i = 0; i < (1 << subnetBits); i++) {
        uint32_t net = baseNetwork + (i * subnetSize);
        uint32_t broad = net + subnetSize - 1;

        cout << "\nSubnet " << i + 1 << endl;
        cout << "Network   : " << intToIp(net) << endl;
        cout << "First Host: " << intToIp(net + 1) << endl;
        cout << "Last Host : " << intToIp(broad - 1) << endl;
        cout << "Broadcast : " << intToIp(broad) << endl;
    }

    return 0;
}