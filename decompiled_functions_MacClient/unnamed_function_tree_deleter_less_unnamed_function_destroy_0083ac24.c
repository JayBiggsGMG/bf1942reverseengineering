/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::destroy
 * Entry: 0083ac24
 * Naming: semantic
 */


/* std::__tree_deleter<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>
   >::destroy(std::__tree_deleter<unsigned int, std::less<unsigned int>, std::allocator<unsigned
   int> >::node*) */

void __thiscall
std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::destroy
          (__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>> *this,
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


