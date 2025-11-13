#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "CommonTypes.hpp"
#include "Card.hpp"

class Account {
private:
    std::string userName;        // Owner display name
    std::string accountNumber;   // Stable key (e.g., "100-100-111111")
    long long   balance{0};   // Balance in KRW, integer-safe
    std::vector<Card> cards;     // One account → many cards
    std::string accountBank;
public: 
    Account(){};
    Account(const std::string username,
            const std::string& accountnumber,
            const long long& balance,
            const std::vector<Card>& accountCards)
            : userName(username),
            accountNumber(accountnumber),
            balance(balance),
            cards(accountCards) {}
    
    const std::string& getAccountNumber() const{return accountNumber;}
    const std::string& getUserName() const {return userName;}
    long long& getBalance() {return balance;}
    const std::vector<Card>& getCards() const {
        return cards;
    }

    Card* findCard(const std::string& cardNumber);
    void addCard(const Card* card);
    void deposit(long long amount);
    bool withdraw(long long amount);
    
};