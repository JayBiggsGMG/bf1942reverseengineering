/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<void_const*,std::allocator<void_const*>>::init
 * Entry: 007f79e8
 * Naming: semantic
 */


/* std::__list_imp<void const*, std::allocator<void const*> >::init(unsigned long, void const*
   const&) */

void __thiscall
std::__list_imp<void_const*,std::allocator<void_const*>>::init
          (__list_imp<void_const*,std::allocator<void_const*>> *this,ulong param_1,void **param_2)

{
  ulonglong uVar1;
  undefined1 auStack_20 [4];
  __list_imp<void_const*,std::allocator<void_const*>> *local_1c [7];
  
  uVar1 = (ulonglong)(int)param_1;
  if (uVar1 != 0) {
    for (; (uVar1 & 0xffffffff) != 0; uVar1 = uVar1 - 1) {
      local_1c[0] = this + 4;
      __list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_20,this,local_1c,param_2);
    }
  }
  return;
}


