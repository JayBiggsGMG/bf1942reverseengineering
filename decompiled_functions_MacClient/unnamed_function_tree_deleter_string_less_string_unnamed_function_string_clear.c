/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::clear
 * Entry: 008a1ff8
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, std::less<std::string >, std::allocator<std::string > >::clear()
    */

void __thiscall
std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::clear
          (__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISsSt4lessISsESaISsEE7destroyEPNS4_4nodeE(this,*(undefined4 *)(this + 4));
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>> **)(this + 8) =
         this + 4;
  }
  return;
}


