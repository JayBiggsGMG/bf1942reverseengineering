/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<unsigned_short,std::allocator<unsigned_short>>::init<std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::generic_iterator<(__bool8)0>>
 * Entry: 008e5384
 * Naming: semantic
 */


/* void std::__list_imp<unsigned short, std::allocator<unsigned short>
   >::init<std::__list_deleter<unsigned short, std::allocator<unsigned short>
   >::generic_iterator<(__bool8)0> >(std::__list_deleter<unsigned short, std::allocator<unsigned
   short> >::generic_iterator<(__bool8)0>, __bool8) */

void __thiscall
std::__list_imp<unsigned_short,std::allocator<unsigned_short>>::
init<std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::generic_iterator<(__bool8)0>>
          (undefined8 param_1,uint *param_2,uint *param_3)

{
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if (*param_2 != *param_3) {
    while ((ulonglong)*param_2 != (ulonglong)*param_3) {
      local_1c[0] = (int)param_1 + 4;
      __list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
                (auStack_20,param_1,local_1c,(ulonglong)*param_2 + 8);
      *param_2 = *(uint *)(*param_2 + 4);
    }
  }
  return;
}


