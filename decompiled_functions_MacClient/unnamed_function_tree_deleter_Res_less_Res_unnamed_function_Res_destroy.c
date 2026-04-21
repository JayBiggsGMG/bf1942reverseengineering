/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>::destroy
 * Entry: 007e7f70
 * Naming: semantic
 */


/* std::__tree_deleter<GameDisplay::Res, std::less<GameDisplay::Res>,
   std::allocator<GameDisplay::Res> >::destroy(std::__tree_deleter<GameDisplay::Res,
   std::less<GameDisplay::Res>, std::allocator<GameDisplay::Res> >::node*) */

void __thiscall
std::__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>::
destroy(__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>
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


