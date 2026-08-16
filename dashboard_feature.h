#ifndef DASHBOARD_FEATURE_H
#define DASHBOARD_FEATURE_H

#include <string>

double attendancePercentage(int attended, int total);
bool attendanceWarning(double percentage);
std::string attendanceStatus(double percentage);

#endif
