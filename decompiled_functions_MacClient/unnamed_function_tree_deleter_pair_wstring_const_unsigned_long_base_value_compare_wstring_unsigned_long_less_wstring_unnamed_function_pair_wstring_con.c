/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::wstring_const,unsigned_long>,std::__base_value_compare<std::wstring,unsigned_long,std::less<std::wstring>>,std::allocator<std::pair<std::wstring_const,unsigned_long>>>::~__tree_deleter
 * Entry: 007ee278
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::wstring const, unsigned long>,
   std::__base_value_compare<std::wstring, unsigned long, std::less<std::wstring > >,
   std::allocator<std::pair<std::wstring const, unsigned long> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::wstring_const,unsigned_long>,std::__base_value_compare<std::wstring,unsigned_long,std::less<std::wstring>>,std::allocator<std::pair<std::wstring_const,unsigned_long>>>
::~__tree_deleter(__tree_deleter<std::pair<std::wstring_const,unsigned_long>,std::__base_value_compare<std::wstring,unsigned_long,std::less<std::wstring>>,std::allocator<std::pair<std::wstring_const,unsigned_long>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSbIwSt11char_traitsIwESaIwEEmESt20__base_value_compareISbIwS2_SaIwEEmSt4lessISbIwS2_SaIwEEEESaIS6_EE7destroyEPNSM_4nodeE
              ();
  }
  return;
}


