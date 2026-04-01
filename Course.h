#ifndef COURSE_H
#define COURSE_H

#include <string>

struct Course {
    int id;
    std::string name;
    std::string teacher;

    Course(int i, std::string n, std::string t) : id(i), name(n), teacher(t) {}
};

#endif