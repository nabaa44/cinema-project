#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>

namespace cinema {

class Customer {
    int id;
    std::string name;
public:
    Customer();
    Customer(int id, const std::string& name);
    int getId() const { return id; }
    std::string getName() const { return name; }
};

}

#endif
