/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>::~__tree_deleter
 * Entry: 008c2380
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, unsigned short>,
   std::__base_value_compare<std::string, unsigned short, std::less<std::string > >,
   std::allocator<std::__base_value_compare> >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
::~__tree_deleter(__tree_deleter<std::pair<std::string_const,unsigned_short>,std::__base_value_compare<std::string,unsigned_short,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE7destroyEPNS9_4nodeE
              ();
  }
  return;
}


