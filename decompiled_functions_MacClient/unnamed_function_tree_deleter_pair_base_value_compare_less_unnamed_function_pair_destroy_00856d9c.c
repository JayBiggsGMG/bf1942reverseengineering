/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>::destroy
 * Entry: 00856d9c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned short const, unsigned short>,
   std::__base_value_compare<unsigned short, unsigned short, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned short> >
   >::destroy(std::__tree_deleter<std::pair<unsigned short const, unsigned short>,
   std::__base_value_compare<unsigned short, unsigned short, std::less<unsigned short> >,
   std::allocator<std::pair<unsigned short const, unsigned short> > >::node*) */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
::destroy(__tree_deleter<std::pair<unsigned_short_const,unsigned_short>,std::__base_value_compare<unsigned_short,unsigned_short,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_short>>>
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


