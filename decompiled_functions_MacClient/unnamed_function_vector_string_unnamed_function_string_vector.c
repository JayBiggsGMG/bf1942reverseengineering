/*
 * Program: Battlefield 1942
 * Function: std::vector<std::string,std::allocator<std::string>>::vector
 * Entry: 008c2d30
 * Naming: semantic
 */


/* std::vector<std::string, std::allocator<std::string > >::vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::vector
          (vector<std::string,std::allocator<std::string>> *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


