#ifndef ARRAY_HPP
#define ARRAY_HPP
#include <cstddef>
#include <exception>

template <typename T> 
class Array
{
    public:
        Array();
        explicit Array(unsigned int n); //dici tu al compilatore quando prendere il costruttore 
        ~Array();
        Array(const Array &other);
        Array &operator=(const Array &other);
        unsigned int size()const;
        T &operator[](unsigned int index);
        const T &operator[](unsigned int index)const;
        class OutOfBoundsException : public std::exception
        {
            public:
                virtual const char *what() const throw();
        };
    private:
        T*          _array;
        unsigned int _size;
};

template <typename T>
    Array<T>::Array() : _array(), _size() {}
template <typename T>
    Array<T>::Array(unsigned int n) : _array(new T[n]()), _size( n ){}
template <typename T>
    Array<T>::~Array(){
        delete[] _array;
    }
template <typename T>
    Array<T>::Array(const Array &other) : _array(NULL), _size(other._size)
    {
        _array = new T[_size];
        for (unsigned int i = 0; i < _size; i++)
        _array[i] = other._array[i];
    }
template <typename T>
    Array<T> & Array<T>::operator=(const Array &other)
    {
        if(this != &other)
        {
            delete[] _array;
        _size = other._size;
        _array = new T[_size];
        for(unsigned int i = 0; i < _size ; i++)
        _array[i] = other._array[i];

        }
        return(*this);
    }
template <typename T>
    unsigned int Array<T>::size()const
    {
        return(_size);
    }
template <typename T>
const char *Array<T>::OutOfBoundsException::what() const throw()
{
    return "index out of bounds";
}

template <typename T>
T &Array<T>::operator[](unsigned int index)
{
    if (index >= _size)
        throw OutOfBoundsException();
    return _array[index];
}

template <typename T>
const T &Array<T>::operator[](unsigned int index) const
{
    if (index >= _size)
        throw OutOfBoundsException();
    return _array[index];
}


#endif