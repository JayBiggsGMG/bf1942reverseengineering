/*
 * Program: Battlefield 1942
 * Function: std::set<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>::~set
 * Entry: 007e7d88
 * Naming: semantic
 */


/* std::set<GameDisplay::Res, std::less<GameDisplay::Res>, std::allocator<GameDisplay::Res>
   >::~set() */

void __thiscall
std::set<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>::~set
          (set<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>> *this)

{
  __tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>::
  ~__tree_deleter((__tree_deleter<GameDisplay::Res,std::less<GameDisplay::Res>,std::allocator<GameDisplay::Res>>
                   *)this);
  return;
}


