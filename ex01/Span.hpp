#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <stdexcept>
#include <iterator>
#include <climits>

class Span
{
private:
    unsigned int _maxSize;
    std::vector<int> _data;

public:
    Span(unsigned int N);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();

    void addNumber(int n);

    template <typename It>
    void addRange(It begin, It end)
    {
        unsigned int distance;
        distance = std::distance(begin, end);
        if (_data.size() + distance > _maxSize)
            throw std::runtime_error("Span capacity exceeded by addRange");
        _data.insert(_data.end(), begin, end);
    }

    int shortestSpan();
    int longestSpan();
};

#endif
