/*
 * Program: Battlefield 1942
 * Function: std::vector<std::string,std::allocator<std::string>>::~vector
 * Entry: 0080da84
 * Naming: semantic
 */


/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
  __vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)this);
  return;
}


