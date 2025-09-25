/*
 * CS106L Assignment 2: Marriage Pact
 * Created by Haven Whitney with modifications by Fabio Ibanez & Jacob
 * Roberts-Baca.
 *
 * Welcome to Assignment 2 of CS106L! Please complete each STUDENT TODO
 * in this file. You do not need to modify any other files.
 *
 */

#include <cctype>
#include <cstddef>
#include <fstream>
#include <iostream>
#include <queue>
#include <set>
#include <string>
#include <unordered_set>

std::string kYourName = "Cara MAX"; // Don't forget to change this!

/**
 * Takes in a file name and returns a set containing all of the applicant names
 * as a set.
 *
 * @param filename  The name of the file to read.
 *                  Each line of the file will be a single applicant's name.
 * @returns         A set of all applicant names read from the file.
 *
 * @remark Feel free to change the return type of this function (and the
 * function below it) to use a `std::unordered_set` instead. If you do so, make
 * sure to also change the corresponding functions in `utils.h`.
 */
std::set<std::string> get_applicants(std::string filename) {
  // STUDENT TODO: Implement this function.
  std::ifstream ifs(filename);
  std::set<std::string> res;
  if (ifs.is_open()) {
    std::string line;
    while (getline(ifs, line)) {
      res.insert(line);
    }
  }
  return res;
}

std::string get_name_initial(const std::string &s) {
  std::string res = "";
  bool flag = true;
  for (size_t i = 0; i < s.size(); i++) {
    if (flag) {
      res.push_back(std::toupper(s[i]));
      flag = false;
    }else if (s[i] == ' '){
      flag = true;
    }
  }
  return res;
}
/**
 * Takes in a set of student names by reference and returns a queue of names
 * that match the given student name.
 *
 * @param name      The returned queue of names should have the same initials as
 * this name.
 * @param students  The set of student names.
 * @return          A queue containing pointers to each matching name.
 */
std::queue<const std::string *> find_matches(std::string name,
                                             std::set<std::string> &students) {
  // STUDENT TODO: Implement this function.
  std::queue<const std::string *> q;
  std::string head = get_name_initial(name);
  for(const auto &val : students){
    if(get_name_initial(val) == head){
      q.push(&val);
      // std::cout << val << std::endl;
    }
  }
  return q;
}

/**
 * Takes in a queue of pointers to possible matches and determines the one true
 * match!
 *
 * You can implement this function however you'd like, but try to do something a
 * bit more complicated than a simple `pop()`.
 *
 * @param matches The queue of possible matches.
 * @return        Your magical one true love.
 *                Will return "NO MATCHES FOUND." if `matches` is empty.
 */
std::string get_match(std::queue<const std::string *> &matches) {
  // STUDENT TODO: Implement this function.
  if(!matches.size()){
    return "NO MATCHES FOUND.";
  }
  return *matches.front();
}

/* #### Please don't remove this line! #### */
#include "autograder/utils.hpp"
