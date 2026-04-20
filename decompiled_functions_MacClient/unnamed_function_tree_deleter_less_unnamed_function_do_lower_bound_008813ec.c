/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::do_lower_bound<int>
 * Entry: 008813ec
 * Naming: semantic
 */


/* std::__tree_deleter<int, std::less<int>, std::allocator<int> >::node* std::__tree_deleter<int,
   std::less<int>, std::allocator<int> >::do_lower_bound<int>(int const&, int, int) const */

node * __thiscall
std::__tree_deleter<int,std::less<int>,std::allocator<int>>::do_lower_bound<int>
          (__tree_deleter<int,std::less<int>,std::allocator<int>> *this,int *param_1,int param_2,
          int param_3)

{
  node *pnVar1;
  
  while (pnVar1 = (node *)param_2, pnVar1 != (node *)0x0) {
    if (*(int *)(pnVar1 + 0xc) < *param_1) {
      param_2 = (int)*(node **)(pnVar1 + 4);
    }
    else {
      param_2 = (int)*(node **)pnVar1;
      param_3 = (int)pnVar1;
    }
  }
  return (node *)param_3;
}


