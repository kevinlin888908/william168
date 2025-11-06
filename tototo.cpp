#include <iostream>
#include <string>
#include <windows.h>
#include <iomanip>
#define CP_UTF8 65001

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    std::cout << "\n🌞 今天是個好天氣，來杯☕吧！\n" << std::endl;
    
    std::cout << "====== 咖啡菜單 ======" << std::endl;
    std::cout << "1. 美式咖啡  NT$60 💰" << std::endl;
    std::cout << "2. 拿鐵咖啡  NT$80 💰" << std::endl;
    std::cout << "3. 卡布奇諾  NT$80 💰" << std::endl;
    std::cout << "4. 摩卡咖啡  NT$90 💰" << std::endl;
    std::cout << "======================" << std::endl;

    int choice;
    std::cout << "\n請選擇您想要的咖啡（1-4）：";
    std::cin >> choice;

    std::string coffee;
    int price;
    switch(choice) {
        case 1:
            coffee = "美式咖啡";
            price = 60;
            break;
        case 2:
            coffee = "拿鐵咖啡";
            price = 80;
            break;
        case 3:
            coffee = "卡布奇諾";
            price = 80;
            break;
        case 4:
            coffee = "摩卡咖啡";
            price = 90;
            break;
        default:
            std::cout << "抱歉，沒有這個選項！" << std::endl;
            return 1;
    }

    std::cout << "\n您點的是：" << coffee << " ☕" << std::endl;
    std::cout << "價格：NT$" << price << " 💰" << std::endl;
    std::cout << "\n✨ 希望這杯咖啡能為您的一天增添美好 ✨" << std::endl;
    std::cout << "🌈 祝您有個愉快且充滿能量的時光！🌟\n" << std::endl;

    return 0;
}