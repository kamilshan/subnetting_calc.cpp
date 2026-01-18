# 🌐 Subnetting Calculator (C++)

A simple and fast **C++ IPv4 subnetting calculator** that performs subnetting based on the  
**number of subnets required**.

Designed for **computer networks students**, **lab work**, and **exam preparation**.

---

## ✨ Features

- Subnetting by number of required subnets
- Calculates:
  - New subnet mask (CIDR)
  - Total subnets created
  - Hosts per subnet
  - Network address
  - First usable host
  - Last usable host
  - Broadcast address
- Lightweight and fast-compiling (no heavy STL)

---

## 🛠️ Input

- IPv4 Address  
- Subnet Mask  
- Number of subnets required  

### Example
IP Address : 192.168.1.0
Subnet Mask : 255.255.255.0
Subnets : 4


---

## 📤 Output



New Subnet Mask : 255.255.255.192 (/26)
Total Subnets : 4
Hosts/Subnet : 62


Each subnet is listed with:
- Network address
- First host
- Last host
- Broadcast address

---

## 🚀 Build & Run

### Compile
```bash
g++ subnet.cpp -o subnet

Run
./subnet


Works on Linux, Windows (MinGW/MSYS2), and macOS.

📚 Use Cases

Computer Networks labs

Subnetting practice

CIDR understanding

Learning IPv4 address calculations

⚠️ Notes

Assumes valid IPv4 addresses and subnet masks

/31 and /32 networks are rejected

Classless (CIDR) subnetting is used

🔮 Future Improvements

Subnetting by number of hosts

CIDR input (192.168.1.0/24)

Binary representation output

IPv6 support

📜 License

Open-source and free for educational use.