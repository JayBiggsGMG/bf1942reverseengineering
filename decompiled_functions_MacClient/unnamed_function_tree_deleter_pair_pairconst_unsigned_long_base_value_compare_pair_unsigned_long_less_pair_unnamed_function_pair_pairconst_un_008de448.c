/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>,std::__base_value_compare<std::pair<unsigned_int,unsigned_int>,unsigned_long,std::less<std::pair<unsigned_int,unsigned_int>>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>>>::destroy
 * Entry: 008de448
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::pair<unsigned int, unsigned int> const, unsigned long>,
   std::__base_value_compare<std::pair<unsigned int, unsigned int>, unsigned long,
   std::less<std::pair<unsigned int, unsigned int> > >, std::allocator<std::pair<std::pair<unsigned
   int, unsigned int> const, unsigned long> >
   >::destroy(std::__tree_deleter<std::pair<std::pair<unsigned int, unsigned int> const, unsigned
   long>, std::__base_value_compare<std::pair<unsigned int, unsigned int>, unsigned long,
   std::less<std::pair<unsigned int, unsigned int> > >, std::allocator<std::pair<std::pair<unsigned
   int, unsigned int> const, unsigned long> > >::node*) */

void __thiscall
std::
__tree_deleter<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>,std::__base_value_compare<std::pair<unsigned_int,unsigned_int>,unsigned_long,std::less<std::pair<unsigned_int,unsigned_int>>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>>>
::destroy(__tree_deleter<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>,std::__base_value_compare<std::pair<unsigned_int,unsigned_int>,unsigned_long,std::less<std::pair<unsigned_int,unsigned_int>>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>>>
          *this,node *param_1)

{
  if (*(node **)param_1 != (node *)0x0) {
    destroy(this,*(node **)param_1);
  }
  if (*(node **)(param_1 + 4) != (node *)0x0) {
    destroy(this,*(node **)(param_1 + 4));
  }
  operator_delete(param_1);
  return;
}


