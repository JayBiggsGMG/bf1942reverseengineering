/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::__list_deleter
 * Entry: 008e813c
 * Naming: semantic
 */


/* std::__list_deleter<unsigned char, std::allocator<unsigned char> >::__list_deleter() */

void __thiscall
std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::__list_deleter
          (__list_deleter<unsigned_char,std::allocator<unsigned_char>> *this)

{
  __list_deleter<unsigned_char,std::allocator<unsigned_char>> *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<unsigned_char,std::allocator<unsigned_char>> **)(this + 8) = p_Var1;
  *(__list_deleter<unsigned_char,std::allocator<unsigned_char>> **)p_Var1 = p_Var1;
  return;
}


