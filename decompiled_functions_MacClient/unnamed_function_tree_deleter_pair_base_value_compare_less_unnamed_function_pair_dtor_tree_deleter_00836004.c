/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>::~__tree_deleter
 * Entry: 00836004
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<float const, unsigned long>, std::__base_value_compare<float,
   unsigned long, std::less<float> >, std::allocator<std::pair<float const, unsigned long> >
   >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
::~__tree_deleter(__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                  *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


