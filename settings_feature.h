#ifndef SETTINGS_FEATURE_H
#define SETTINGS_FEATURE_H

#include <string>

struct NotificationSettings {
    bool emailNotifications;
    bool assignmentReminders;
    bool attendanceAlerts;
};

NotificationSettings defaultSettings();
std::string settingsSummary(const NotificationSettings& settings);

#endif
