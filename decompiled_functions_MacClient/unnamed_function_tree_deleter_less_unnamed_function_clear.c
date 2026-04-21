/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::clear
 * Entry: 00887a70
 * Naming: semantic
 */


/* std::__tree_deleter<void const*, std::less<void const*>, std::allocator<void const*> >::clear()
    */

void __thiscall
std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::clear
          (__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *this)

{
  if (*(node **)(this + 4) != (node *)0x0) {
    destroy(this,*(node **)(this + 4));
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> **)(this + 8) =
         this + 4;
  }
  return;
}


