g++ -std=c++17 main.cpp -o bot.exe
.\bot.exe

1. Создать класс Broker
Класс имитирует брокерский счёт, через который выполняются операции покупки акций.
private: string name	Название брокера
private: double balance	Денежный баланс
Broker(string name, double balance)	Конструктор, инициализирующий поля
string getName() const	Вернуть название брокера
double getBalance() const	Вернуть текущий баланс
void setName(string newName)	Изменить название брокера
void setBalance(double newBalance)	Изменить баланс, только если он неотрицательный
void buyStock(string stock, double price)	Купить акцию при достаточном балансе
void showBalance() const	Вывести название брокера и баланс

Алгоритм метода buyStock():
1. Проверить, что цена положительная и средств достаточно.
2. Если условие выполняется, вычесть цену акции из баланса.
3. Вывести сообщение об успешной покупке.
4. В противном случае вывести сообщение об ошибке.
2. Создать класс TradingBot
Класс представляет торгового робота, который использует брокера для совершения операций.
Элемент	Что написать
private: string name	Название робота
private: Broker broker	Объект брокера
TradingBot(string name, Broker broker)	Конструктор с инициализацией обоих полей
string getName() const	Вернуть название робота
void setName(string newName)	Изменить название робота
double getBalance() const	Получить баланс через объект брокера
void buy(string stock, double price)	Передать команду покупки брокеру
void showInfo() const	Вывести название робота и информацию о брокере

Алгоритм метода buy():
1. Вывести сообщение о том, что робот отправляет заявку.
2. Вызвать у объекта broker метод buyStock().
3. Передать название акции и её цену.
3. Написать функцию main()
Последовательность действий:
1. Создать брокера T-Invest с балансом 10000.
2. Через сеттер изменить баланс на 12000.
3. Через геттер вывести баланс брокера.
4. Создать робота DeltaBot, передав ему объект брокера.
5. Изменить название робота на DeltaBot Grid через сеттер.
6. Вывести название робота через геттер.
7. Вызвать showInfo().
8. Купить SBER за 3000.
9. Купить LKOH за 5000.
10. Вывести оставшийся баланс через getBalance().















class TradingBot {
private:
    string name;
    Broker* broker; // Храним указатель на реального брокера

public:
    // Принимаем указатель
    TradingBot(string name, Broker* broker) : name(name), broker(broker) {}

    void buy(string stock, double price) {
        cout << "Робот " << name << " отправляет заявку" << endl;
        // Обращаемся через указатель (->)
        if (broker != nullptr) {
            broker->buyStock(stock, price); 
        }
    }
    
    void showInfo() {
        cout << "Робот: " << name << endl;
        if (broker != nullptr) {
            broker->showBalance();
        }
    }
};

int main() {
    Broker broker("T-Invest", 10000);
    TradingBot bot("DeltaBot", &broker); // Передаем адрес (&)
    // ...
}