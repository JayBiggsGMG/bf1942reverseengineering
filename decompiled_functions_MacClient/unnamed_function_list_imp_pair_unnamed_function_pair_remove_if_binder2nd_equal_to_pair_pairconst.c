/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<std::pair<int,float>,std::allocator<std::pair<int,float>>>::remove_if<std::binder2nd<std::equal_to<std::pair<int,float>>,std::pair<int,float>const&>>
 * Entry: 008c3794
 * Naming: semantic
 */


/* void std::__list_imp<std::pair<int, float>, std::allocator<std::pair<int, float> >
   >::remove_if<std::binder2nd<std::equal_to<std::pair<int, float> >, std::pair<int, float> const&>
   >(std::binder2nd<std::equal_to<std::pair<int, float> >, std::pair<int, float> const&>) */

void std::__list_imp<std::pair<int,float>,std::allocator<std::pair<int,float>>>::
     remove_if<std::binder2nd<std::equal_to<std::pair<int,float>>,std::pair<int,float>const&>>
               (int param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack0000001c;
  int *piStack00000020;
  int local_20;
  int local_1c;
  int local_18 [6];
  
  iVar2 = param_1 + 4;
  local_1c = *(int *)(param_1 + 8);
  uStack0000001c = param_2;
  piStack00000020 = param_3;
  do {
    if (local_1c == iVar2) {
      return;
    }
    bVar1 = false;
    if ((*(int *)(local_1c + 8) == *param_3) && (*(float *)(local_1c + 0xc) == (float)param_3[1])) {
      bVar1 = true;
    }
    if (bVar1) {
      for (local_18[0] = *(int *)(local_1c + 4); local_18[0] != iVar2;
          local_18[0] = *(int *)(local_18[0] + 4)) {
        bVar1 = false;
        if ((*(int *)(local_18[0] + 8) == *param_3) &&
           (*(float *)(local_18[0] + 0xc) == (float)param_3[1])) {
          bVar1 = true;
        }
        if (!bVar1) break;
      }
      __list_deleter<std::pair<int,float>,std::allocator<std::pair<int,float>>>::erase
                (&local_20,param_1,&local_1c,local_18);
      local_1c = local_20;
      if (local_20 == iVar2) {
        return;
      }
    }
    local_1c = *(int *)(local_1c + 4);
  } while( true );
}


