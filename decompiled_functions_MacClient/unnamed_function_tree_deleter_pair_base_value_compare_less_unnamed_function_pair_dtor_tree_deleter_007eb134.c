/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>::~__tree_deleter
 * Entry: 007eb134
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned long const, char>, std::__base_value_compare<unsigned
   long, char, std::less<unsigned long> >, std::allocator<std::pair<unsigned long const, char> >
   >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
::~__tree_deleter(__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
                  *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


