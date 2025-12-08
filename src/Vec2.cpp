#include "Vec2.hpp"

Vec2& Vec2::operator+(const Vec2 & other) {
    this->x += other.x;
    this->y += other.y;
    return *this;
}

Vec2& Vec2::operator-(const Vec2 & other) {
    this->x -= other.x;
    this->y -= other.y;
    return *this;
}

Vec2& Vec2::operator*(const Vec2 & other) {
    this->x *= other.x;
    this->y *= other.y;
    return *this;
}

Vec2& Vec2::operator/(const Vec2 & other) {
    this->x /= other.x;
    this->y /= other.y;
    return *this;
}

bool Vec2::operator==(const Vec2 & other) {
    return this->x == other.x && this->y == other.y;
}

bool Vec2::operator!=(const Vec2 & other) {
    return !(this->x == other.x && this->y == other.y);
}

Vec2& Vec2::operator=(const Vec2 & other) {
    this->x = other.x;
    this->y = other.y;
    return *this;
}
