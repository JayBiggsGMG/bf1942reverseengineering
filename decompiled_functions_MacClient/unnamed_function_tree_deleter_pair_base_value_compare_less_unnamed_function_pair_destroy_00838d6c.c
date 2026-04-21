/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>::destroy
 * Entry: 00838d6c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, char>, std::__base_value_compare<int, char,
   std::less<int> >, std::allocator<std::pair<int const, char> >
   >::destroy(std::__tree_deleter<std::pair<int const, char>, std::__base_value_compare<int, char,
   std::less<int> >, std::allocator<std::pair<int const, char> > >::node*) */

void __thiscall
std::
__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
::destroy(__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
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


