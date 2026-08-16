#include "dashboard_feature.h"

double attendancePercentage(int attended, int total) {
    if (total <= 0) return 0.0;
    return (100.0 * attended) / total;
}

bool attendanceWarning(double percentage) {
    return percentage < 75.0;
}
