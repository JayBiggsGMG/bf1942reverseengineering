/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<void_const*,std::allocator<void_const*>>::init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
 * Entry: 0080a504
 * Naming: semantic
 */


/* void std::__list_imp<void const*, std::allocator<void const*> >::init<std::__list_deleter<void
   const*, std::allocator<void const*> >::generic_iterator<(__bool8)1> >(std::__list_deleter<void
   const*, std::allocator<void const*> >::generic_iterator<(__bool8)1>, __bool8) */

void __thiscall
std::__list_imp<void_const*,std::allocator<void_const*>>::
init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
          (undefined8 param_1,int param_2,int param_3)

{
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if (param_2 != param_3) {
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      local_1c[0] = (int)param_1 + 4;
      __list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_20,param_1,local_1c,param_2 + 8);
    }
  }
  return;
}


