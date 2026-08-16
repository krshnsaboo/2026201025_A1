#include "login_feature.h"

bool validUsername(const std::string& username) {
    return username.size() >= 3;
}

bool validPassword(const std::string& password) {
    return password.size() >= 6;
}

bool strongPassword(const std::string& password) {
    bool hasDigit = false;
    bool hasUpper = false;

    for (char ch : password) {
        if (ch >= '0' && ch <= '9') hasDigit = true;
        if (ch >= 'A' && ch <= 'Z') hasUpper = true;
    }

    return password.size() >= 8 && hasDigit && hasUpper;
}
