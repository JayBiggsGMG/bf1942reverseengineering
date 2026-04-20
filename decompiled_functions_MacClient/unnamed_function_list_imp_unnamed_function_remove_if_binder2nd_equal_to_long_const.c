/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<long,std::allocator<long>>::remove_if<std::binder2nd<std::equal_to<long>,long_const&>>
 * Entry: 007e86a0
 * Naming: semantic
 */


/* void std::__list_imp<long, std::allocator<long> >::remove_if<std::binder2nd<std::equal_to<long>,
   long const&> >(std::binder2nd<std::equal_to<long>, long const&>) */

void std::__list_imp<long,std::allocator<long>>::
     remove_if<std::binder2nd<std::equal_to<long>,long_const&>>
               (int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uStack0000001c;
  int *piStack00000020;
  int local_20;
  int local_1c;
  int local_18 [6];
  
  iVar1 = param_1 + 4;
  local_1c = *(int *)(param_1 + 8);
  uStack0000001c = param_2;
  piStack00000020 = param_3;
  do {
    if (local_1c == iVar1) {
      return;
    }
    if (*(int *)(local_1c + 8) == *param_3) {
      for (local_18[0] = *(int *)(local_1c + 4);
          (local_18[0] != iVar1 && (*(int *)(local_18[0] + 8) == *param_3));
          local_18[0] = *(int *)(local_18[0] + 4)) {
      }
      __list_deleter<long,std::allocator<long>>::erase(&local_20,param_1,&local_1c,local_18);
      local_1c = local_20;
      if (local_20 == iVar1) {
        return;
      }
    }
    local_1c = *(int *)(local_1c + 4);
  } while( true );
}


