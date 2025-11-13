#include "Bank.hpp"
namespace {
    int g_nextBankId = 1;
}

Bank::Bank(const std::string& bankName_, 
           std::vector<Transaction*>& transactionListRef)
    : bankName(bankName_)
    , bankID(g_nextBankId++)
    , accounts()
    , cards()
    , transactionList(transactionListRef) 
    , allBanks()
    , adminCard()         
    , hasAdminCard_(false)
{
   
}

bool Bank::CardAndPasswordVerification(const std::string& cardNumber,
                                 const std::string& pin) {
    
    if (hasAdminCard_) {
        if (adminCard.getCardNumber() == cardNumber &&
        adminCard.verifyPassword(pin)) {
        return true;
        }
    }
    for (Account* account : accounts) {
        if (!account) continue;
        if (Card* entered_card = account->findCard(cardNumber)) {
            const bool verification = entered_card->verifyPassword(pin);
            return verification; 
        }
    }
    return false;
}


void Bank::addAccount(Account* account) {
    if (account== nullptr) {
        std::cerr << "[Error] Attempted to add null Account to bank: " << bankName << std::endl;
        return;
    }
    for (Account* existing_account : accounts) {
        if (existing_account->getAccountNumber() == account->getAccountNumber()) {
            std::cerr << "[Warning] Account already exists in bank: "
                      << account->getAccountNumber() << std::endl;
            return;
        }
    }
    accounts.push_back(account);
}

Account* Bank::findAccountByCard(const std::string& cardNumber) {
    for (Account* account : accounts) {
        if (account == nullptr) continue;
        Card* foundCard = account->findCard(cardNumber);
        if (foundCard != nullptr) {
            return account;  
        }
    }
    return nullptr;  
}

Account* Bank::findAccountByNumber(const std::string& accountNumber) {
    for (Account* account : accounts) {
        if (account->getAccountNumber() == accountNumber) {
            return account;
        }
    }
    return nullptr;
}

void Bank:: setAdminCard(const std::string& cardNum, const std::string& pin) {
        adminCard = Card(cardNum, bankName, pin);
        hasAdminCard_ = true;
    }
