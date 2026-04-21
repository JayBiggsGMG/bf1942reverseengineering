/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>::~__tree_deleter
 * Entry: 00856cdc
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned short const, unsigned short>,
   std::__base_value_compare<unsigned short, unsigned short, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned short> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
::~__tree_deleter(__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
                  *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


