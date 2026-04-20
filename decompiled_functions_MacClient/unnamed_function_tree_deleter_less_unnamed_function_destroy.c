/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::destroy
 * Entry: 00809cd0
 * Naming: semantic
 */


/* std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void const*>
   >::destroy(std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void const*>
   >::node*) */

void __thiscall
std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::destroy
          (__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *this,
          node *param_1)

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


