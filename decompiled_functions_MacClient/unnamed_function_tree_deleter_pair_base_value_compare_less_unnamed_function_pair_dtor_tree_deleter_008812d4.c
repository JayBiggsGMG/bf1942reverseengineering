/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>::~__tree_deleter
 * Entry: 008812d4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned long long const, unsigned long>,
   std::__base_value_compare<unsigned long long, unsigned long, std::less<unsigned long long> >,
   std::allocator<std::pair<unsigned long long const, unsigned long> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
::~__tree_deleter(__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
                  *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


