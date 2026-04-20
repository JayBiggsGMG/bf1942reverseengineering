/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>::~__tree_deleter
 * Entry: 00868330
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<void const* const, std::string >, std::__base_value_compare<void
   const*, std::string, std::less<void const*> >, std::allocator<std::__base_value_compare>
   >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
::~__tree_deleter(__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE7destroyEPNSL_4nodeE
              ();
  }
  return;
}


