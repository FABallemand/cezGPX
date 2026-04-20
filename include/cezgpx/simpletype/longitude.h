#ifndef DEF_LONGITUDE
#define DEF_LONGITUDE

class Longitude {
    double value; //< Value

    static double normalize(double v) {
        return (-180.0 <= v && v <= 180.0) ? v : 0;
    }

  public:
    /**
     * \brief Construct a new Longitude object
     *
     * \param v Value
     */
    explicit Longitude(double v) : value(normalize(v)) {}

    /**
     * \brief Get value
     *
     * \return double Value
     */
    double get() const { return value; }

    bool operator==(const Longitude &other) const noexcept {
        return value == other.get();
    }

    bool operator!=(const Longitude &other) const noexcept {
        return !(*this == other);
    }
};

#endif