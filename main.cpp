#include "settings.h"
#include "profile.h"
#include "dashboard.h"
#include <iostream>
#include <string>
#include "src/portal.h"
#include "auth.h"

int main() {
    Portal portal;
    std::cout << "=== Student Portal ===\n";

    if (!portal.login()) {
        std::cout << "Login failed. Exiting.\n";
        return 1;
    }

    showDashboard();
    showProfile();
    showSettings();

    return 0;
}
