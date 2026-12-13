#include "user_management.h"

UserManager::UserManager() {}

UserManager::~UserManager() {}

void UserManager::addUser(const std::string& username) {
    users_[username] = std::make_shared<User>();
}

std::shared_ptr<User> UserManager::getUser(const std::string& username) {
    if (users_.find(username) == users_.end()) {
        throw std::runtime_error("User not found");
    }
    return users_[username];
}