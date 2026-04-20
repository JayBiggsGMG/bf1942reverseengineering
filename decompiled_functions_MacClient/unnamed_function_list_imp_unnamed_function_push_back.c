/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<void_const*,std::allocator<void_const*>>::push_back
 * Entry: 0082222c
 * Naming: semantic
 */


/* std::__list_imp<void const*, std::allocator<void const*> >::push_back(void const* const&) */

void __thiscall
std::__list_imp<void_const*,std::allocator<void_const*>>::push_back
          (__list_imp<void_const*,std::allocator<void_const*>> *this,void **param_1)

{
  undefined1 auStack_20 [4];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_1c [28];
  
  __list_deleter<void_const*,std::allocator<void_const*>>::end(a_Stack_1c);
  __list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_20,this,a_Stack_1c,param_1);
  return;
}


