/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>::clear
 * Entry: 008e45b8
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<float const, unsigned long>, std::__base_value_compare<float,
   unsigned long, std::less<float> >, std::allocator<std::pair<float const, unsigned long> >
   >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
::clear(__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
        *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
      **)(this + 8) = this + 4;
  }
  return;
}


