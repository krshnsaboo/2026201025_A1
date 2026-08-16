#ifndef LOGIN_FEATURE_H
#define LOGIN_FEATURE_H

#include <string>

bool validUsername(const std::string& username);
bool validPassword(const std::string& password);
bool strongPassword(const std::string& password);

#endif
