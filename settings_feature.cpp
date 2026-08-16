#include "settings_feature.h"

NotificationSettings defaultSettings() {
    return {true, true, true};
}

std::string settingsSummary(const NotificationSettings& settings) {
    return "Email: " + std::string(settings.emailNotifications ? "On" : "Off") +
           ", Reminders: " + std::string(settings.assignmentReminders ? "On" : "Off") +
           ", Attendance alerts: " +
           std::string(settings.attendanceAlerts ? "On" : "Off");
}
