#include <iostream>
#include <string>

using namespace std;

class TradingBot{
protected:
    string name;
    double balance;

public:
    TradingBot(string name, double balance){
        this-> name = name;
        this-> balance = balance;
    }

    void showInfo(){
        cout << "Bot: " << name << endl;
        cout << "Balance: " << balance << endl;
    }

    void buyStok(double price){
        if(balance >= price){
            balance -= price;
            cout << "Stok purchased for" << price << endl;
        } else {
            cout << "Not enough money" << endl;
        }
    }
};

class GridBot : public TradingBot{
private:
    double gridStep;

public:

    GridBot(string name, double balance, double gridStep)
        :TradingBot(name, balance), gridStep(gridStep){}

    void trade(double price){
        cout << "Gridstep: " << gridStep << "%" <<endl;
        buyStok(price);
    }
};

class SimpleBot : public TradingBot {
public:
    SimpleBot(string name, double balance)
        : TradingBot(name, balance) {}

    void trade(double price) {
        cout << "Simple strategy" << endl;
        buyStok(price);
    }
};

int main() {
    GridBot grid("DeltaGrid", 10000, 2.0);
    SimpleBot simple("DeltaSimple", 5000);

    grid.showInfo();
    grid.trade(3000);
    grid.showInfo();

    cout << "------------------" << endl;

    simple.showInfo();
    simple.trade(2000);
    simple.showInfo();

    return 0;
}