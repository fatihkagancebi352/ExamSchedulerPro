#include "Scheduler.h"

int main() {
    // 5 derslik bir senaryo
    ExamScheduler scheduler(5);

    scheduler.addCourse(new Course(0, "Data Structures", "Prof. Dr. Veri"));
    scheduler.addCourse(new Course(1, "Digital Logic", "Doc. Dr. Lojik"));
    scheduler.addCourse(new Course(2, "Algorithms", "Prof. Dr. Teori"));
    scheduler.addCourse(new Course(3, "Calculus II", "Dr. Matematik"));
    scheduler.addCourse(new Course(4, "Physics II", "Dr. Fizik"));

    // Çakışmalar (Aynı hocanın dersleri veya aynı sınıflar gibi)
    scheduler.addConflict(0, 1);
    scheduler.addConflict(0, 2);
    scheduler.addConflict(1, 2);
    scheduler.addConflict(3, 4);

    scheduler.generateSchedule();

    return 0;
}