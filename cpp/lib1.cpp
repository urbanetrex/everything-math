// Availability: C++20+

#include <vector>
#include <string>

class vint {
private:
    static const int BASE = 100000000;
    bool sign = 0;
    std::vector<int> data;
public:
    vint(){
        sign=0;
        data.clear();
    }

    // Construct from string
    vint(const std::string& str) {
        sign = str[0]=='-';
        const std::string& digits = sign ? str.substr(1) : str;
        for (int i = digits.length(); i > 0; i -=8) {
            int start = std::max(0, i - 8);
            int len = i - start;
            data.push_back(std::stoi(digits.substr(start, len)));
        }
    }

    // --- Templated constructor for integers ---
    template <typename T, typename = typename std::enable_if<std::is_integral<T>::value>::type>
    explicit vint(T n) {
        // Handle negative numbers if you want (optional)
        long long x = n;
        if (x < 0) x = -x;
        sign = x<0;

        do {
            data.push_back(x % BASE);
            x /= BASE;
        } while (x > 0);
    }

    std::string to_string() const {
        if (data.empty()) return "0";
        std::string result = std::to_string(data.back());
        for (int i = data.size() - 2; i >= 0; --i) {
            std::string chunk = std::to_string(data[i]);
            result += std::string(8 - chunk.size(), '0') + chunk; // pad with zeros
        }
        return result;
    }

    vint operator+(const vint& other) const {
        vint()
    }


};