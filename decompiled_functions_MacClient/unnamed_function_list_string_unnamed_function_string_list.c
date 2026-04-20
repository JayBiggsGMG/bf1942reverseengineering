/*
 * Program: Battlefield 1942
 * Function: std::list<std::string,std::allocator<std::string>>::list
 * Entry: 008c8ba8
 * Naming: semantic
 */


/* std::list<std::string, std::allocator<std::string > >::list() */

void __thiscall
std::list<std::string,std::allocator<std::string>>::list
          (list<std::string,std::allocator<std::string>> *this)

{
  __list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)this);
  return;
}


