/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<void_const*,std::allocator<void_const*>>::pop_front
 * Entry: 0081a760
 * Naming: semantic
 */


/* std::__list_deleter<void const*, std::allocator<void const*> >::pop_front() */

void __thiscall
std::__list_deleter<void_const*,std::allocator<void_const*>>::pop_front
          (__list_deleter<void_const*,std::allocator<void_const*>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c [3];
  
  local_c[0] = *(undefined4 *)(this + 8);
  erase(auStack_10,this,local_c);
  return;
}


