/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>::~__tree_deleter
 * Entry: 0089e4e0
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, unsigned short>,
   std::__base_value_compare<unsigned int, unsigned short, std::less<unsigned int> >,
   std::allocator<std::pair<unsigned int const, unsigned short> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
::~__tree_deleter(__tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


