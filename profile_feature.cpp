#include "profile_feature.h"

StudentProfile createDefaultProfile() {
    return {"Student User", "Computer Science", 1};
}

bool validSemester(int semester) {
    return semester >= 1 && semester <= 8;
}

std::string profileSummary(const StudentProfile& profile) {
    return profile.name + " - " + profile.program +
           ", Semester " + std::to_string(profile.semester);
}
