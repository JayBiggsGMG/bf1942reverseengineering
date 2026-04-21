/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>::clear
 * Entry: 00888400
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, char>, std::__base_value_compare<unsigned int,
   char, std::less<unsigned int> >, std::allocator<std::pair<unsigned int const, char> > >::clear()
    */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
::clear(__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
        *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<unsigned_int_const,char>,std::__base_value_compare<unsigned_int,char,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,char>>>
      **)(this + 8) = this + 4;
  }
  return;
}


