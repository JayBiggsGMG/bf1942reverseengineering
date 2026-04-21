/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::init<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
 * Entry: 008c7a4c
 * Naming: semantic
 */


/* void std::__list_imp<unsigned int, std::allocator<unsigned int>
   >::init<std::__list_deleter<unsigned int, std::allocator<unsigned int>
   >::generic_iterator<(__bool8)1> >(std::__list_deleter<unsigned int, std::allocator<unsigned int>
   >::generic_iterator<(__bool8)1>, __bool8) */

void __thiscall
std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::
init<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
          (undefined8 param_1,int param_2,int param_3)

{
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if (param_2 != param_3) {
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      local_1c[0] = (int)param_1 + 4;
      __list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_20,param_1,local_1c,param_2 + 8);
    }
  }
  return;
}


