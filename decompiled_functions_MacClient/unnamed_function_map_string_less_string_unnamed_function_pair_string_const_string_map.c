/*
 * Program: Battlefield 1942
 * Function: std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::map
 * Entry: 008c8bc8
 * Naming: semantic
 */


/* std::map<std::string, std::string, std::less<std::string >, std::allocator<std::pair<std::string
   const, std::string > > >::map() */

void __thiscall
std::
map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
::map(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
    **)(this + 8) = this + 4;
  return;
}


