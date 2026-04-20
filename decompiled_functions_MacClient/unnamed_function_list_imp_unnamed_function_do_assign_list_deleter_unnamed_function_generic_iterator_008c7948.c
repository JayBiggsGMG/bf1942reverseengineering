/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::do_assign<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
 * Entry: 008c7948
 * Naming: semantic
 */


/* void std::__list_imp<unsigned int, std::allocator<unsigned int>
   >::do_assign<std::__list_deleter<unsigned int, std::allocator<unsigned int>
   >::generic_iterator<(__bool8)1> >(std::__list_deleter<unsigned int, std::allocator<unsigned int>
   >::generic_iterator<(__bool8)1>, __bool8, __bool8) */

void __thiscall
std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::
do_assign<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
          (__list_imp<unsigned_int,std::allocator<unsigned_int>> *this,int param_2,int param_3,
          int param_4)

{
  undefined1 auStack_50 [4];
  int local_4c;
  __list_imp<unsigned_int,std::allocator<unsigned_int>> *local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined1 *local_38;
  __list_imp<unsigned_int,std::allocator<unsigned_int>> a_Stack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  if (param_3 == param_4) {
    local_4c = *(int *)(this + 8);
    local_48 = this + 4;
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      *(undefined4 *)(local_4c + 8) = *(undefined4 *)(param_2 + 8);
      local_4c = *(int *)(local_4c + 4);
    }
    __list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_50,this,&local_4c,&local_48);
  }
  else {
    __list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter
              ((allocator *)a_Stack_34);
    init<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)1>>
              (a_Stack_34,param_3,param_4);
    local_44 = *(int *)(this + 8);
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      *(undefined4 *)(local_44 + 8) = *(undefined4 *)(param_2 + 8);
      local_44 = *(int *)(local_44 + 4);
    }
    __list_deleter<unsigned_int,std::allocator<unsigned_int>>::splice
              ((__list_deleter<unsigned_int,std::allocator<unsigned_int>> *)this,&local_44,
               a_Stack_34);
    local_38 = auStack_30;
    local_3c = local_2c;
    __list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_40,a_Stack_34,&local_3c,&local_38);
  }
  return;
}


