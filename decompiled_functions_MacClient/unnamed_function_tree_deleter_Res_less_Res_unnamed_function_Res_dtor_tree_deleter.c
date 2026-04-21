/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>::~__tree_deleter
 * Entry: 007e7dfc
 * Naming: semantic
 */


/* std::__tree_deleter<GameDisplay::Res, std::less<GameDisplay::Res>,
   std::allocator<GameDisplay::Res> >::~__tree_deleter() */

void __thiscall
std::__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>::
~__tree_deleter(__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>
                *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
  }
  return;
}


