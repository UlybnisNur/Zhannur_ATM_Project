#include <iostream>
#include <vector>
#include <string>
#include "Card.hpp"
#include "Account.hpp"
#include "Transaction.hpp"
#include "Bank.hpp"

int main() {

    // Создадим карты и аккаунты
    Card aliceCard("1111-2222-3333-4444", "Kookmin Bank", "1234");
    Card bobCard  ("5555-6666-7777-8888", "Kookmin Bank", "4321");
    Account alice = Account("Alice", "100-100-111111", 100000LL, std::vector<Card>{});
    alice.addCard(&aliceCard);

    Account* bob   = new Account("Bob",   "100-100-222222",  50000LL, std::vector<Card>{});
    bob->addCard(&bobCard);


    return 0;
}
