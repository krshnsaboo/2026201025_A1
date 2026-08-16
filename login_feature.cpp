#include "login_feature.h"

bool validUsername(const std::string& username) {
    return username.size() >= 3;
}

bool validPassword(const std::string& password) {
    return password.size() >= 6;
}
