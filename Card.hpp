#pragma once
#include <string>
#include "CommonTypes.hpp"

class Card {
private:
    std::string cardNumber ;
    BankName bankName;
    String password;

public:
  Card() = default; 
  Card(const CardNumber& card_num,
       const BankName& card_bank,
       const String& entered_password)
    : cardNumber(card_num),
       bankName(card_bank), 
      password(entered_password)
  {}
  const std::string& getCardNumber() const{return cardNumber;}
  const BankName& getCardBank() const{return bankName;}
  bool verifyPassword(const std::string password) const;
  ~Card() = default;
    
};