#ifndef DEF_DGPSSTATION
#define DEF_DGPSSTATION

class DgpsStation {
    unsigned int value; //< Value

    static unsigned int normalize(unsigned int v) {
        return (0 <= v && v <= 1023) ? v : 0;
    }

  public:
    /**
     * \brief Construct a new DgpsStation object
     *
     * \param v Value
     */
    explicit DgpsStation(unsigned int v) : value(normalize(v)) {}

    /**
     * \brief Get value
     *
     * \return unsigned int Value
     */
    unsigned int get() const { return value; }

    bool operator==(const DgpsStation &other) const noexcept {
        return value == other.value;
    }

    bool operator!=(const DgpsStation &other) const noexcept {
        return !(*this == other);
    }
};

#endif