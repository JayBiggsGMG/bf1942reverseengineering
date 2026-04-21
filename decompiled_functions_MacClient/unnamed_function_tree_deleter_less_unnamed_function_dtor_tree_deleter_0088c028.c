/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::~__tree_deleter
 * Entry: 0088c028
 * Naming: semantic
 */


/* std::__tree_deleter<unsigned short, std::less<unsigned short>, std::allocator<unsigned short>
   >::~__tree_deleter() */

void __thiscall
std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
~__tree_deleter(__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>
                *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


