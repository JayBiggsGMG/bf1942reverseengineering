/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>::clear
 * Entry: 008430b4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, unsigned long>,
   std::__base_value_compare<std::string, unsigned long, std::less<std::string > >,
   std::allocator<std::__base_value_compare> >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
::clear(__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE7destroyEPNS9_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
      **)(this + 8) = this + 4;
  }
  return;
}


