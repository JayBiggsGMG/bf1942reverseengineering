/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::clear
 * Entry: 0083ed78
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, dice::ref2::NoCaseStringCompare, std::allocator<std::string >
   >::clear() */

void __thiscall
std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::clear
          (__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>
           *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISsN4dice4ref219NoCaseStringCompareESaISsEE7destroyEPNS5_4nodeE();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>> **)
     (this + 8) = this + 4;
  }
  return;
}


