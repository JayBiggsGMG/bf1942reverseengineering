/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d576
 * Entry: 0076d576
 * Naming: address-based
 */


void FUN_0076d576(undefined4 param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(int *)(in_ECX + 0x20) = param_2;
  pvVar1 = (void *)thunk_FUN_00494ed3(param_2 << 3);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar1,8,param_2,(_func_void_ptr_void_ptr *)&LAB_007538eb);
  }
  *(void **)(in_ECX + 0x18) = pvVar1;
  uVar2 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0x20) << 2);
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x20) != 0) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x24) + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0x20));
  }
  return;
}


