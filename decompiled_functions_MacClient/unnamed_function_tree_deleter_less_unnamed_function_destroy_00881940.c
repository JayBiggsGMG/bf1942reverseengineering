/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::destroy
 * Entry: 00881940
 * Naming: semantic
 */


/* std::__tree_deleter<int, std::less<int>, std::allocator<int> >::destroy(std::__tree_deleter<int,
   std::less<int>, std::allocator<int> >::node*) */

void __thiscall
std::__tree_deleter<int,std::less<int>,std::allocator<int>>::destroy
          (__tree_deleter<int,std::less<int>,std::allocator<int>> *this,node *param_1)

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


