#include "Span.hpp"

Span::Span(unsigned int N) : _maxSize(N)
{
}

Span::Span(const Span &other) : _maxSize(other._maxSize), _data(other._data)
{
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        _maxSize = other._maxSize;
        _data = other._data;
    }
    return *this;
}

Span::~Span()
{
}

void Span::addNumber(int n)
{
    if (_data.size() >= _maxSize)
        throw std::runtime_error("Span is already full");
    _data.push_back(n);
}

int Span::shortestSpan()
{
    if (_data.size() < 2)
        throw std::runtime_error("Not enough numbers to compute a span");

    std::vector<int> sorted = _data;
    std::sort(sorted.begin(), sorted.end());        //sort the data to find the shortest span easily

    int shortest = INT_MAX;
    for (size_t i = 0; i < sorted.size() - 1; i++)
    {
        int diff = sorted[i + 1] - sorted[i];
        if (diff < shortest)
            shortest = diff;
    }
    return shortest;
}

int Span::longestSpan()
{
    if (_data.size() < 2)
        throw std::runtime_error("Not enough numbers to compute a span");

    int min = _data[0];
    int max = _data[0];

    for (size_t i = 1; i < _data.size(); ++i)
    {
        if (_data[i] < min)
            min = _data[i];
        if (_data[i] > max)
            max = _data[i];
    }

    return max - min;
}