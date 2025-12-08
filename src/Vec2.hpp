#pragma once

class Vec2 {

public:

    Vec2() = default;
    Vec2(float x, float y): x(x), y(y){};


    Vec2& operator+(const Vec2 & other);
    Vec2& operator-(const Vec2 & other);
    Vec2& operator*(const Vec2 & other);
    Vec2& operator/(const Vec2 & other);
    
    bool operator==(const Vec2 & other);
    bool operator!=(const Vec2 & other);
    
    //copy assignment
    Vec2& operator=(const Vec2 & other);
    //move assignment (not implemented)
    Vec2& operator=(Vec2 && other);




private:
    float x;
    float y;
};