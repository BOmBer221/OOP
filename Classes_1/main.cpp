#include <iostream>
#include <string>

using namespace std;

// Класс брокера
class Broker {
private:
    string name;
    double balance;

public:
    Broker(string name, double balance) {
        this->name = name;
        this->balance = balance;
    }

    // Геттеры
    string getName() const {
        return name;
    }

    double getBalance() const {
        return balance;
    }

    // Сеттеры
    void setName(string newName) {
        name = newName;
    }

    void setBalance(double newBalance) {
        if (newBalance >= 0) {
            balance = newBalance;
        }
    }

    void buyStock(string stock, double price) {
        if (balance >= price) {
            balance -= price;
            cout << "Куплена акция: " << stock << endl;
        } else {
            cout << "Недостаточно средств" << endl;
        }
    }

    void showBalance() {
        cout << "Брокер: " << name << endl;
        cout << "Баланс: " << balance << " руб." << endl;
    }
};

// Класс торгового робота
class TradingBot {
private:
    string name;
    Broker broker;

public:
    TradingBot(string name, Broker broker)
        : name(name), broker(broker) {}

    void buy(string stock, double price) {
        cout << "Робот " << name << " отправляет заявку" << endl;
        broker.buyStock(stock, price);
    }
    
    void showInfo() {
        cout << "Робот: " << name << endl;
        broker.showBalance();
    }

    
};

int main() {
    Broker broker("T-Invest", 10000);

    TradingBot bot("DeltaBot", broker);

    bot.showInfo();

    bot.buy("SBER", 3000);
    bot.buy("LKOH", 5000);

    bot.showInfo();

    return 0;
}