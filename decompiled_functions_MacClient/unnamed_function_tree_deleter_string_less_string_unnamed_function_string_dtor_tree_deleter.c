/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::~__tree_deleter
 * Entry: 0083d78c
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, std::less<std::string >, std::allocator<std::string >
   >::~__tree_deleter() */

void __thiscall
std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::~__tree_deleter
          (__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISsSt4lessISsESaISsEE7destroyEPNS4_4nodeE();
  }
  return;
}


