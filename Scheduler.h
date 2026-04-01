#ifndef SCHEDULER_H
#define SCHEDULER_H

#include <vector>
#include <list>
#include <map>
#include "Course.h"

class ExamScheduler {
private:
    int V; // Ders sayısı
    std::list<int>* adj; // Çakışma grafı
    std::map<int, Course*> courseMap;

public:
    ExamScheduler(int V);
    ~ExamScheduler();
    void addCourse(Course* c);
    void addConflict(int u, int v);
    void generateSchedule();
};

#endif