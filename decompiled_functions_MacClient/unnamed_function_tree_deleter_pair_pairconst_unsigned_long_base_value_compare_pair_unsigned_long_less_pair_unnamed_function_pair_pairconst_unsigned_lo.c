/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>,std::__base_value_compare<std::pair<unsigned_int,unsigned_int>,unsigned_long,std::less<std::pair<unsigned_int,unsigned_int>>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>>>::~__tree_deleter
 * Entry: 008de41c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::pair<unsigned int, unsigned int> const, unsigned long>,
   std::__base_value_compare<std::pair<unsigned int, unsigned int>, unsigned long,
   std::less<std::pair<unsigned int, unsigned int> > >, std::allocator<std::pair<std::pair<unsigned
   int, unsigned int> const, unsigned long> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>,std::__base_value_compare<std::pair<unsigned_int,unsigned_int>,unsigned_long,std::less<std::pair<unsigned_int,unsigned_int>>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>>>
::~__tree_deleter(__tree_deleter<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>,std::__base_value_compare<std::pair<unsigned_int,unsigned_int>,unsigned_long,std::less<std::pair<unsigned_int,unsigned_int>>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>>>
                  *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


