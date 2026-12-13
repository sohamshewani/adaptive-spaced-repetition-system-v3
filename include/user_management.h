#pragma once

#ifndef USER_MANAGEMENT_H
#define USER_MANAGEMENT_H

#include <string>
#include <map>
#include <memory>

// User management module for handling user data
class UserManager {
public:
    UserManager();
    ~UserManager();

    // Adds a new user to the system
    void addUser(const std::string& username);

    // Retrieves a user's data by username
    std::shared_ptr<User> getUser(const std::string& username);

private:
    std::map<std::string, std::shared_ptr<User>> users_; // Map of username to user data
};

#endif // USER_MANAGEMENT_H