// My Name: Gavyn Mathes
// My Class: CPSC 1021
// Date: 10/10/2022
// Desc: Header file for Service Customers
// Time: 20 minutes

#ifndef SERVICE_H
#define SERVICE_H

#include <string>

// Service class:
// - Represents a service company contact with name, address, email,
//   affiliated company, and whether they have a license.
class Service {
    private:
        std::string name;
        std::string address;
        std::string email;
        std::string affiliatedCompany;
        bool companyLicense;   // true if licensed with the school

    public:
        Service() = default;
        Service(std::string, std::string, std::string, std::string, bool);

        // Setters with basic validation (non-empty strings).
        bool setName(std::string);
        bool setAddress(std::string);
        bool setEmail(std::string);
        bool setAffiliatedCompany(std::string);

        // Sets license flag based on "yes"/"no" string.
        bool setCompanyLicense(std::string);

        // Getters return stored values.
        std::string getName() const;
        std::string getAddress() const;
        std::string getEmail() const;
        std::string getAffiliatedCompany() const;
        bool getCompanyLicense() const;
};

#endif
