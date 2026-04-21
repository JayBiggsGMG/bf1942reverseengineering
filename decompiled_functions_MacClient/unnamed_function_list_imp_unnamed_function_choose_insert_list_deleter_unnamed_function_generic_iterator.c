/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<unsigned_short,std::allocator<unsigned_short>>::choose_insert<std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::generic_iterator<(__bool8)0>>
 * Entry: 008e3a3c
 * Naming: semantic
 */


/* void std::__list_imp<unsigned short, std::allocator<unsigned short>
   >::choose_insert<std::__list_deleter<unsigned short, std::allocator<unsigned short>
   >::generic_iterator<(__bool8)0> >(std::__list_deleter<unsigned short, std::allocator<unsigned
   short> >::generic_iterator, std::__list_deleter<unsigned short, std::allocator<unsigned short>
   >::generic_iterator<(__bool8)0>, __bool8, std::__list_imp<unsigned short, std::allocator<unsigned
   short> >::chooser<(__bool8)0>) */

void std::__list_imp<unsigned_short,std::allocator<unsigned_short>>::
     choose_insert<std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::generic_iterator<(__bool8)0>>
               (__list_deleter<unsigned_short,std::allocator<unsigned_short>> *param_1,
               undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 *local_3c;
  __list_imp<unsigned_short,std::allocator<unsigned_short>> a_Stack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 local_30;
  
  uVar1 = *param_4;
  uVar2 = *param_3;
  __list_deleter<unsigned_short,std::allocator<unsigned_short>>::__list_deleter
            ((allocator *)a_Stack_38);
  local_4c = uVar2;
  local_48 = uVar1;
  init<std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::generic_iterator<(__bool8)0>>
            (a_Stack_38,&local_4c,&local_48);
  local_50 = *param_2;
  __list_deleter<unsigned_short,std::allocator<unsigned_short>>::splice
            (_param_1,&local_50,a_Stack_38);
  local_3c = auStack_34;
  local_40 = local_30;
  __list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
            (auStack_44,a_Stack_38,&local_40,&local_3c);
  return;
}


