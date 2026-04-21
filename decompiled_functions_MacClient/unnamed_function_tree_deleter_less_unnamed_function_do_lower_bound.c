/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::do_lower_bound<void_const*>
 * Entry: 00809ed8
 * Naming: semantic
 */


/* std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void const*> >::node*
   std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void const*>
   >::do_lower_bound<void const*>(void const* const&, void const*, void const*) const */

node * __thiscall
std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
do_lower_bound<void_const*>
          (__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *this,
          void **param_1,void *param_2,void *param_3)

{
  node *pnVar1;
  
  while (pnVar1 = param_2, pnVar1 != (node *)0x0) {
    if (*(void **)(pnVar1 + 0xc) < *param_1) {
      param_2 = *(node **)(pnVar1 + 4);
    }
    else {
      param_2 = *(node **)pnVar1;
      param_3 = pnVar1;
    }
  }
  return param_3;
}


