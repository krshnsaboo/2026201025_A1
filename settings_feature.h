#ifndef SETTINGS_FEATURE_H
#define SETTINGS_FEATURE_H

struct NotificationSettings {
    bool emailNotifications;
    bool assignmentReminders;
    bool attendanceAlerts;
};

NotificationSettings defaultSettings();

#endif
