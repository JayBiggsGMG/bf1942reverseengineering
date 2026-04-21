/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>::~__tree_deleter
 * Entry: 0089fa04
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, unsigned long>, std::__base_value_compare<int, unsigned
   long, std::less<int> >, std::allocator<std::pair<int const, unsigned long> > >::~__tree_deleter()
    */

void __thiscall
std::
__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
::~__tree_deleter(__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


