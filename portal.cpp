#include "src/portal.h"
#include <iostream>
#include <iomanip>

Portal::Portal()
    : student_{"Demo Student", "STU001", "student@example.com", 92.5},
      notificationsEnabled_(true) {}

bool Portal::login() {
    std::string username;
    std::string password;

    std::cout << "Username: ";
    std::cin >> username;
    std::cout << "Password: ";
    std::cin >> password;

    return !username.empty() && !password.empty();
}

void Portal::showDashboard() const {
    std::cout << "\n--- Dashboard ---\n";
    std::cout << "Welcome, " << student_.name << "\n";
    std::cout << "Attendance: " << std::fixed << std::setprecision(1)
              << student_.attendance << "%\n";
}

void Portal::showProfile() const {
    std::cout << "\n--- Profile ---\n";
    std::cout << "Name: " << student_.name << '\n';
    std::cout << "Roll Number: " << student_.rollNumber << '\n';
    std::cout << "Email: " << student_.email << '\n';
}

void Portal::showSettings() const {
    std::cout << "\n--- Settings ---\n";
    std::cout << "Notifications: "
              << (notificationsEnabled_ ? "Enabled" : "Disabled") << '\n';
}
