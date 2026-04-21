/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>::~__tree_deleter
 * Entry: 008389fc
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, char>, std::__base_value_compare<int, char,
   std::less<int> >, std::allocator<std::pair<int const, char> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
::~__tree_deleter(__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
                  *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


