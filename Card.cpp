#include "Card.hpp"
bool Card::verifyPassword(const std::string entered) const{
    return entered == password;
}
 

