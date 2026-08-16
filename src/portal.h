#ifndef PORTAL_H
#define PORTAL_H

#include <string>

struct Student {
    std::string name;
    std::string rollNumber;
    std::string email;
    double attendance;
};

class Portal {
public:
    Portal();
    bool login();
    void showDashboard() const;
    void showProfile() const;
    void showSettings() const;

private:
    Student student_;
    bool notificationsEnabled_;
};

#endif
