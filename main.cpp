#include <iostream>
#include <cstddef>


template <class T>
class Vector
{
public:
     Vector() : m_data{nullptr}, m_size{0}, m_capacity{0}{}
     ~Vector(){delete[] m_data;}

     void push_back(const T& value)
     {
          if(m_size == m_capacity)
               reallocate(m_capacity == 0 ? 1 : m_capacity * 2);
          
          m_data[m_size] = value;
          ++m_size;
     }

     
     size_t size() const { return m_size; }
     size_t capacity() const { return m_capacity; }
private:
     T* m_data{};
     size_t m_size{};
     size_t   m_capacity{};


     void reallocate(size_t new_capacity)
     {
          T* new_block = new T[new_capacity];

          for(size_t i {0}; i < m_size; ++i)
               new_block [i] = m_data[i];

          delete[] m_data;
          m_capacity = new_capacity;
          m_data = new_block;
     }
};


int main()
{

     Vector<int>* v = new Vector<int>;
     std::cout << v->size() << '\n';

     v->push_back(4);
     std::cout << v->size() << '\n';
     v->push_back(5);
     v->push_back(5);

     std::cout << v->size() << '\n';
     std::cout << v->capacity() << '\n';

     return 0;
}