/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>::destroy
 * Entry: 008817b4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned long long const, unsigned long>,
   std::__base_value_compare<unsigned long long, unsigned long, std::less<unsigned long long> >,
   std::allocator<std::pair<unsigned long long const, unsigned long> >
   >::destroy(std::__tree_deleter<std::pair<unsigned long long const, unsigned long>,
   std::__base_value_compare<unsigned long long, unsigned long, std::less<unsigned long long> >,
   std::allocator<std::pair<unsigned long long const, unsigned long> > >::node*) */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
::destroy(__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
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


