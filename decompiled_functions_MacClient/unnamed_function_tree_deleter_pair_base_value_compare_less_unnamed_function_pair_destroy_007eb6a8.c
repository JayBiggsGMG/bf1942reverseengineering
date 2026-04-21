/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>::destroy
 * Entry: 007eb6a8
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned long const, char>, std::__base_value_compare<unsigned
   long, char, std::less<unsigned long> >, std::allocator<std::pair<unsigned long const, char> >
   >::destroy(std::__tree_deleter<std::pair<unsigned long const, char>,
   std::__base_value_compare<unsigned long, char, std::less<unsigned long> >,
   std::allocator<std::pair<unsigned long const, char> > >::node*) */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
::destroy(__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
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


