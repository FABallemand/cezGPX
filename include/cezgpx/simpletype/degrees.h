#ifndef DEF_DEGREES
#define DEF_DEGREES

#include <cmath>

class Degrees {
    float value; //< Value

    static float normalize(float v) {
        v = std::fmod(v, 360.0f);
        if (v < 0.0f)
            v += 360.0f;
        return v;
    }

  public:
    /**
     * \brief Construct a new Degrees object
     *
     * \param v Value
     */
    explicit Degrees(float v) : value(normalize(v)) {}

    /**
     * \brief Get value
     *
     * \return float Value
     */
    float get() const { return value; }

    bool operator==(const Degrees &other) const noexcept {
        return value == other.value;
    }

    bool operator!=(const Degrees &other) const noexcept {
        return !(*this == other);
    }

    Degrees operator+(const Degrees &other) const {
        return Degrees(value + other.value);
    }

    Degrees operator-(const Degrees &other) const {
        return Degrees(value - other.value);
    }
};

#endif