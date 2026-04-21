/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>::clear
 * Entry: 008d2c88
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<void const* const, unsigned long>, std::__base_value_compare<void
   const*, unsigned long, std::less<void const*> >, std::allocator<std::pair<void const* const,
   unsigned long> > >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
::clear(__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKPKvmESt20__base_value_compareIS2_mSt4lessIS2_EESaIS4_EE7destroyEPNSK_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<void_const*const,unsigned_long>,std::__base_value_compare<void_const*,unsigned_long,std::less<void_const*>>,std::allocator<std::pair<void_const*const,unsigned_long>>>
      **)(this + 8) = this + 4;
  }
  return;
}


