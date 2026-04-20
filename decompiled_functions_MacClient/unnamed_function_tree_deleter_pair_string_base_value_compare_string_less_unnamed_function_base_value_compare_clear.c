/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>::clear
 * Entry: 008d3934
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<void const* const, std::string >, std::__base_value_compare<void
   const*, std::string, std::less<void const*> >, std::allocator<std::__base_value_compare>
   >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
::clear(__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvSsESt20__base_value_compareIS2_SsSt4lessIS2_EESaIS5_EE7destroyEPNSL_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<void_const*const,std::string>,std::__base_value_compare<void_const*,std::string,std::less<void_const*>>,std::allocator<std::__base_value_compare>>
      **)(this + 8) = this + 4;
  }
  return;
}


