/*
 * Program: Battlefield 1942
 * Function: std::map<std::wstring,tagWNDCLASSEXW*,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,tagWNDCLASSEXW*>>>::~map
 * Entry: 007ee2e4
 * Naming: semantic
 */


/* std::map<std::wstring, tagWNDCLASSEXW*, std::less<std::wstring >,
   std::allocator<std::pair<std::wstring const, tagWNDCLASSEXW*> > >::~map() */

void __thiscall
std::
map<std::wstring,tagWNDCLASSEXW*,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,tagWNDCLASSEXW*>>>
::~map(map<std::wstring,tagWNDCLASSEXW*,std::less<std::wstring>,std::allocator<std::pair<std::wstring_const,tagWNDCLASSEXW*>>>
       *this)

{
  __tree_deleter<std::pair<std::wstring_const,unsigned_long>,std::__base_value_compare<std::wstring,unsigned_long,std::less<std::wstring>>,std::allocator<std::pair<std::wstring_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::wstring_const,unsigned_long>,std::__base_value_compare<std::wstring,unsigned_long,std::less<std::wstring>>,std::allocator<std::pair<std::wstring_const,unsigned_long>>>
                     *)this);
  return;
}


