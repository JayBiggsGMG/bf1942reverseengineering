/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<void_const*,std::allocator<void_const*>>::insert
 * Entry: 007f780c
 * Naming: semantic
 */


/* std::__list_imp<void const*, std::allocator<void const*> >::insert(std::__list_deleter<void
   const*, std::allocator<void const*> >::generic_iterator<(__bool8)0>, unsigned long, void const*
   const&) */

void __thiscall
std::__list_imp<void_const*,std::allocator<void_const*>>::insert
          (__list_deleter<void_const*,std::allocator<void_const*>> *param_1,undefined4 *param_2,
          ulong param_3,void **param_4)

{
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined1 *local_24;
  allocator aaStack_20 [4];
  undefined1 auStack_1c [4];
  undefined4 local_18;
  
  __list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(aaStack_20);
  init((__list_imp<void_const*,std::allocator<void_const*>> *)aaStack_20,param_3,param_4);
  local_30 = *param_2;
  __list_deleter<void_const*,std::allocator<void_const*>>::splice(_param_1,&local_30,aaStack_20);
  local_24 = auStack_1c;
  local_28 = local_18;
  __list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_2c,aaStack_20,&local_28,&local_24);
  return;
}


