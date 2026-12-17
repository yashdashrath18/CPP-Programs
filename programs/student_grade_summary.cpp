// Student grade summary: a small object-oriented C++ practice program.
// It validates marks, calculates total/average/percentage, and assigns a grade.
#include <iomanip>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

class Student {
 public:
  Student(std::string name, std::vector<double> marks)
      : name_(std::move(name)), marks_(std::move(marks)) {
    if (name_.empty()) throw std::invalid_argument("Name cannot be empty");
    if (marks_.empty()) throw std::invalid_argument("At least one mark is required");
    for (double mark : marks_) {
      if (mark < 0.0 || mark > 100.0) {
        throw std::invalid_argument("Each mark must be between 0 and 100");
      }
    }
  }

  double total() const {
    double sum = 0.0;
    for (double mark : marks_) sum += mark;
    return sum;
  }

  double average() const { return total() / static_cast<double>(marks_.size()); }

  char grade() const {
    const double avg = average();
    if (avg >= 90.0) return 'A';
    if (avg >= 75.0) return 'B';
    if (avg >= 60.0) return 'C';
    if (avg >= 40.0) return 'D';
    return 'F';
  }

  void print() const {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Student: " << name_ << '\n'
              << "Subjects: " << marks_.size() << '\n'
              << "Total: " << total() << '\n'
              << "Average: " << average() << "%\n"
              << "Grade: " << grade() << '\n';
  }

 private:
  std::string name_;
  std::vector<double> marks_;
};

int main() {
  try {
    Student student("Yash", {92.0, 88.0, 95.0, 81.0, 90.0});
    student.print();
  } catch (const std::exception& error) {
    std::cerr << "Error: " << error.what() << '\n';
    return 1;
  }
  return 0;
}
