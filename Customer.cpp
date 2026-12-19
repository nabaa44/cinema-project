#include "Customer.h"

namespace cinema {

Customer::Customer() : id(0), name("Unknown") {}

Customer::Customer(int id, const std::string& name)
    : id(id > 0 ? id : 0), name(name.empty() ? "Unknown" : name) {}

}
