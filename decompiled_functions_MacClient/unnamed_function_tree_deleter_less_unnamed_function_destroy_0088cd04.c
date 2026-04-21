/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::destroy
 * Entry: 0088cd04
 * Naming: semantic
 */


/* std::__tree_deleter<unsigned short, std::less<unsigned short>, std::allocator<unsigned short>
   >::destroy(std::__tree_deleter<unsigned short, std::less<unsigned short>, std::allocator<unsigned
   short> >::node*) */

void __thiscall
std::__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>::
destroy(__tree_deleter<unsigned_short,std::less<unsigned_short>,std::allocator<unsigned_short>>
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


