/*
 * Program: Battlefield 1942
 * Function: std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
 * Entry: 0080477c
 * Naming: semantic
 */


/* std::vector<unsigned char, std::allocator<unsigned char> >::~vector() */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  __vec_deleter<char,std::allocator<char>>::~__vec_deleter
            ((__vec_deleter<char,std::allocator<char>> *)this);
  return;
}


