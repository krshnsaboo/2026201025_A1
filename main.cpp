#include "profile.h"
#include "dashboard.h"
#include <iostream>
#include <string>
#include "portal.h"
#include "auth.h"

int main() {
    Portal portal;
    std::cout << "=== Student Portal ===\n";

    if (!portal.login()) {
        std::cout << "Login failed. Exiting.\n";
        return 1;
    }

    portal.showDashboard();
    portal.showProfile();
    portal.showSettings();

    return 0;
}
