#include "Scheduler.h"
#include <iostream>
#include <algorithm>

ExamScheduler::ExamScheduler(int V) {
    this->V = V;
    adj = new std::list<int>[V];
}

ExamScheduler::~ExamScheduler() {
    delete[] adj;
}

void ExamScheduler::addCourse(Course* c) {
    courseMap[c->id] = c;
}

void ExamScheduler::addConflict(int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void ExamScheduler::generateSchedule() {
    std::vector<int> result(V, -1);
    result[0] = 0;
    std::vector<bool> available(V, false);

    for (int u = 1; u < V; u++) {
        for (auto i = adj[u].begin(); i != adj[u].end(); ++i)
            if (result[*i] != -1)
                available[result[*i]] = true;

        int color;
        for (color = 0; color < V; color++)
            if (!available[color]) break;

        result[u] = color;

        for (auto i = adj[u].begin(); i != adj[u].end(); ++i)
            if (result[*i] != -1)
                available[result[*i]] = false;
    }

    std::cout << "\n========================================\n";
    std::cout << "   YEDITEPE UNIVERSITY EXAM SCHEDULE    \n";
    std::cout << "========================================\n";
    for (int i = 0; i < V; i++) {
        std::cout << "Course: " << courseMap[i]->name 
                  << "\nInstructor: " << courseMap[i]->teacher 
                  << "\nTime Slot: [Slot " << result[i] << "]\n";
        std::cout << "----------------------------------------\n";
    }
}