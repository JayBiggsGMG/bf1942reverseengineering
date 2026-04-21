/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<unsigned_char,std::allocator<unsigned_char>>::init<std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::generic_iterator<(__bool8)1>>
 * Entry: 008e0de4
 * Naming: semantic
 */


/* void std::__list_imp<unsigned char, std::allocator<unsigned char>
   >::init<std::__list_deleter<unsigned char, std::allocator<unsigned char>
   >::generic_iterator<(__bool8)1> >(std::__list_deleter<unsigned char, std::allocator<unsigned
   char> >::generic_iterator<(__bool8)1>, __bool8) */

void __thiscall
std::__list_imp<unsigned_char,std::allocator<unsigned_char>>::
init<std::__list_deleter<unsigned_char,std::allocator<unsigned_char>>::generic_iterator<(__bool8)1>>
          (undefined8 param_1,int param_2,int param_3)

{
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  if (param_2 != param_3) {
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      local_1c[0] = (int)param_1 + 4;
      __list_deleter<unsigned_char,std::allocator<unsigned_char>>::insert
                (auStack_20,param_1,local_1c,param_2 + 8);
    }
  }
  return;
}


