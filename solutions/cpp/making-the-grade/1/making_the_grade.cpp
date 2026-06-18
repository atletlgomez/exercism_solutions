#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    std::vector<int> roundedDown;
    for (int score : student_scores) {
        roundedDown.emplace_back(score);
    }
    return roundedDown;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    int count = 0;
    for (int score : student_scores) {
        if (score <= 40) {
            count++;
        }
    }
    return count;
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    std::array<int, 4> newGradeInterval;
    int interval = (highest_score - 40) / 4;
    int min = 41; 
    for (int i = 0; i < 4; ++i) {
        newGradeInterval[i] = min;
        min += interval;
    };
    return newGradeInterval;
};

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {

    std::vector<std::string> organizedRanking;

for (int i = 0; i < student_scores.size(); ++i) {
    int rank = i + 1;

    std::string newInput =
        std::to_string(rank) + ". " +
        student_names[i] + ": " +
        std::to_string(student_scores[i]);

    organizedRanking.push_back(newInput);
}

    return organizedRanking;
}


// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    for (int i = 0; i < student_scores.size(); ++i) {
        if (student_scores[i] == 100) {
            return student_names[i];
        }
    }
    return "";
}
