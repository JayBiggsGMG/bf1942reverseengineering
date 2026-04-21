/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>::~__tree_deleter
 * Entry: 007eb108
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<void const* const, char>, std::__base_value_compare<void const*,
   char, std::less<void const*> >, std::allocator<std::pair<void const* const, char> >
   >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
::~__tree_deleter(__tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvcESt20__base_value_compareIS2_cSt4lessIS2_EESaIS4_EE7destroyEPNSK_4nodeE
              ();
  }
  return;
}


