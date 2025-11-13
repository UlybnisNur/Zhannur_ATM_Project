#pragma once
#include <string>
#include <vector>
#include <iostream>

#include "Account.hpp"
#include "Card.hpp"
#include "Transaction.hpp"


class Bank {
private:
    std::string bankName;                       // Название банка
    int bankID;                                 // Уникальный ID банка
    std::vector<Account*> accounts;             // Все аккаунты в этом банке
    std::vector<Card*> cards;                   // Все карты (включая админ-карту)
    std::vector<Transaction*>& transactionList; // Ссылка на общий список транзакций
    std::vector<Bank*> allBanks;                // Список всех банков в системе (для межбанковских переводов)
    Card adminCard;
    bool hasAdminCard_{false};

public:
    Bank(const std::string& bankName, 
         std::vector<Transaction*>& transactionList);

    const std::string& getName() const{ return bankName; }
    int getBankID() const { return bankID; }
    const std::vector<Account*>& getAccounts() const { return accounts; }
    const std::vector<Card*>& getCards() const { return cards; }

    bool CardAndPasswordVerification(const std::string& cardNumber,
                                     const std::string& pin);
    


    void addAccount(Account* account);
    Account* findAccountByCard(const std::string& cardNumber);
    Account* findAccountByNumber(const std::string& accountNumber);

    void setAllBanks(const std::vector<Bank*>& allBanksRef);
    std::vector<Bank*>& getAllBanks() { return allBanks; }


    void addTransaction(Transaction* transaction);
    
    void setAdminCard(const std::string& cardNum, const std::string& pin) ;

};
