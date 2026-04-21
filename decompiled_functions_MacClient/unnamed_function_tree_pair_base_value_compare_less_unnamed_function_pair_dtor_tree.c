/*
 * Program: Battlefield 1942
 * Function: std::__tree<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::~__tree
 * Entry: 007ee2a4
 * Naming: semantic
 */


/* std::__tree<std::pair<int const, unsigned long>, std::__base_value_compare<int, unsigned long,
   std::less<int> >, std::allocator<std::pair<int const, unsigned long> > >::~__tree() */

void __thiscall
std::
__tree<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
::~__tree(__tree<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
          *this)

{
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)this);
  return;
}


