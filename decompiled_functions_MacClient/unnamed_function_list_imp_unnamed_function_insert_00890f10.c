/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::insert
 * Entry: 00890f10
 * Naming: semantic
 */


/* std::__list_imp<unsigned int, std::allocator<unsigned int> >::insert(std::__list_deleter<unsigned
   int, std::allocator<unsigned int> >::generic_iterator<(__bool8)0>, unsigned long, unsigned int
   const&) */

void __thiscall
std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::insert
          (__list_deleter<unsigned_int,std::allocator<unsigned_int>> *param_1,undefined4 *param_2,
          ulong param_3,uint *param_4)

{
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined1 *local_24;
  allocator aaStack_20 [4];
  undefined1 auStack_1c [4];
  undefined4 local_18;
  
  __list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter(aaStack_20);
  init((__list_imp<unsigned_int,std::allocator<unsigned_int>> *)aaStack_20,param_3,param_4);
  local_30 = *param_2;
  __list_deleter<unsigned_int,std::allocator<unsigned_int>>::splice(_param_1,&local_30,aaStack_20);
  local_24 = auStack_1c;
  local_28 = local_18;
  __list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_2c,aaStack_20,&local_28,&local_24);
  return;
}


