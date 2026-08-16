#include "profile_feature.h"

StudentProfile createDefaultProfile() {
    return {"Student User", "Computer Science", 1};
}

bool validSemester(int semester) {
    return semester >= 1 && semester <= 8;
}
