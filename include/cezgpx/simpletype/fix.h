#ifndef DEF_FIX
#define DEF_FIX

#include <string>

using namespace std;

class Fix {
    string value; //< Value

    static string normalize(string v) {
        if (v != "none" && v != "2d" && v != "3d" && v != "dgps" && v != "pps")
            return "none";
        return v;
    }

  public:
    /**
     * \brief Construct a new DgpsStation object
     *
     * \param v Value
     */
    explicit Fix(string v) : value(normalize(v)) {}

    /**
     * \brief Get value
     *
     * \return string Value
     */
    string get() const { return value; }

    bool operator==(const Fix &other) const noexcept {
        return value.compare(other.value) == 0;
    }

    bool operator!=(const Fix &other) const noexcept {
        return !(*this == other);
    }
};

#endif