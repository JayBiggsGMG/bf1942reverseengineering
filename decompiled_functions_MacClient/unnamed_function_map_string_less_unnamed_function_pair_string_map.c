/*
 * Program: Battlefield 1942
 * Function: std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::map
 * Entry: 008c71e4
 * Naming: semantic
 */


/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::map() */

void __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::map
          (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> **)
   (this + 8) = this + 4;
  return;
}


