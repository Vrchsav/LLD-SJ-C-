#pragma once

class Pizza {
public:
    virtual int cost() const = 0;
    virtual ~Pizza() = default;
};
