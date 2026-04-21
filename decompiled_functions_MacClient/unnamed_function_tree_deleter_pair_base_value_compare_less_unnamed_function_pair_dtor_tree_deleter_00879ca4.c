/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>::~__tree_deleter
 * Entry: 00879ca4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<wchar_t const, unsigned long>, std::__base_value_compare<wchar_t,
   unsigned long, std::less<wchar_t> >, std::allocator<std::pair<wchar_t const, unsigned long> >
   >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
::~__tree_deleter(__tree_deleter<std::pair<wchar_t_const,unsigned_long>,std::__base_value_compare<wchar_t,unsigned_long,std::less<wchar_t>>,std::allocator<std::pair<wchar_t_const,unsigned_long>>>
                  *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


