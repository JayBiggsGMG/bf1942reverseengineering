/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>::~__tree_deleter
 * Entry: 0084a8b8
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned short const, unsigned long>,
   std::__base_value_compare<unsigned short, unsigned long, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned long> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
::~__tree_deleter(__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                  *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


