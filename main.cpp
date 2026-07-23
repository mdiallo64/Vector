#include <iostream>
#include <cstddef>


template <class T>
class Vector
{
public:
     Vector() : m_data{nullptr}, m_size{0}, m_capacity{0}{}
     ~Vector(){delete[] m_data;}

private:
     T* m_data{};
     size_t m_size{};
     size_t   m_capacity{};
};


int main()
{
     return 0;
}