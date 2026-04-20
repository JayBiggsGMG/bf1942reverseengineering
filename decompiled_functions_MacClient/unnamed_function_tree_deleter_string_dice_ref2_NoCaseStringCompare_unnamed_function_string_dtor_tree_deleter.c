/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::~__tree_deleter
 * Entry: 00835d6c
 * Naming: semantic
 */


/* std::__tree_deleter<std::string, dice::ref2::NoCaseStringCompare, std::allocator<std::string >
   >::~__tree_deleter() */

void __thiscall
std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
~__tree_deleter(__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>
                *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISsN4dice4ref219NoCaseStringCompareESaISsEE7destroyEPNS5_4nodeE();
  }
  return;
}


