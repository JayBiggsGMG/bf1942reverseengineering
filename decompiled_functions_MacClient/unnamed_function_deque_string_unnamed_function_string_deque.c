/*
 * Program: Battlefield 1942
 * Function: std::deque<std::string,std::allocator<std::string>>::deque
 * Entry: 00889e6c
 * Naming: semantic
 */


/* std::deque<std::string, std::allocator<std::string > >::deque() */

void __thiscall
std::deque<std::string,std::allocator<std::string>>::deque
          (deque<std::string,std::allocator<std::string>> *this)

{
  __deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::__deque_deleter
            ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)this);
  return;
}


