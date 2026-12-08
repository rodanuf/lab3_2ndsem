#include "../headers/fixed_array.hpp"
#include <algorithm>

template <typename T, std::size_t N>
fixed_array<T, N>::fixed_array(const fixed_array<T, N> &other)
{
    for (std::size_t i = 0; i < N; ++i)
    {
        _array[i] = other._array[i];
    }
}

template <typename T, std::size_t N>
fixed_array<T, N>::fixed_array(fixed_array<T, N> &&other)
{
    for (std::size_t i = 0; i < N; ++i)
    {
        _array[i] = std::move(other._array[i]);
    }
}

template <typename T, std::size_t N>
fixed_array<T, N>& fixed_array<T, N>::operator=(const fixed_array<T, N> &other)
{
    if (this != &other)
    {
        std::copy_n(other._array, N, _array);
    }

    return *this;
}

template <typename T, std::size_t N>
T& fixed_array<T, N>::operator[](std::size_t index)
{
    if (index > N || index < 0)
    {
        throw std::logic_error("index > N or index < 0");
    }
    
    return _array[index];
}

template <typename T, std::size_t N>
const T& fixed_array<T, N>::operator[](std::size_t index) const
{
    if (index > N || index < 0)
    {
        throw std::logic_error("index > N or index < 0");
    }

    return _array[index];
}

template <typename T, std::size_t N>
int fixed_array<T, N>::get_length() const
{
    return N;
}