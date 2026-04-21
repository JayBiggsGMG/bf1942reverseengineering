/*
 * Program: Battlefield 1942
 * Function: std::stack<std::string,std::deque<std::string,std::allocator<std::string>>>::~stack
 * Entry: 00889e4c
 * Naming: semantic
 */


/* std::stack<std::string, std::deque<std::string, std::allocator<std::string > > >::~stack() */

void __thiscall
std::stack<std::string,std::deque<std::string,std::allocator<std::string>>>::~stack
          (stack<std::string,std::deque<std::string,std::allocator<std::string>>> *this)

{
  __deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::~__deque_deleter
            ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)this);
  return;
}


