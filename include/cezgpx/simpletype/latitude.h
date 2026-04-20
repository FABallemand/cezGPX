#ifndef DEF_LATITUDE
#define DEF_LATITUDE

class Latitude {
    double value; //< Value

    static double normalize(double v) {
        return (-90.0 <= v && v <= 90.0) ? v : 0.0;
    }

  public:
    /**
     * \brief Construct a new Latitude object
     *
     * \param v Value
     */
    explicit Latitude(double v) : value(normalize(v)) {}

    /**
     * \brief Get value
     *
     * \return double Value
     */
    double get() const { return value; }

    bool operator==(const Latitude &other) const noexcept {
        return value == other.get();
    }

    bool operator!=(const Latitude &other) const noexcept {
        return !(*this == other);
    }
};

#endif