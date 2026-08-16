#ifndef PROFILE_FEATURE_H
#define PROFILE_FEATURE_H

#include <string>

struct StudentProfile {
    std::string name;
    std::string program;
    int semester;
};

StudentProfile createDefaultProfile();
bool validSemester(int semester);

#endif
