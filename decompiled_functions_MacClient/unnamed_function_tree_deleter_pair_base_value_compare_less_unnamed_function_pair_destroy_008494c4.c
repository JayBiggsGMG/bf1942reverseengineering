/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>::destroy
 * Entry: 008494c4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned char const, unsigned long>,
   std::__base_value_compare<unsigned char, unsigned long, std::less<unsigned char> >,
   std::allocator<std::pair<unsigned char const, unsigned long> >
   >::destroy(std::__tree_deleter<std::pair<unsigned char const, unsigned long>,
   std::__base_value_compare<unsigned char, unsigned long, std::less<unsigned char> >,
   std::allocator<std::pair<unsigned char const, unsigned long> > >::node*) */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
::destroy(__tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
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


