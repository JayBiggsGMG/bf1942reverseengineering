/*
 * Program: BF1942_r.exe
 * Function: FUN_0069fccc
 * Entry: 0069fccc
 * Naming: address-based
 */


void FUN_0069fccc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined1 *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  *in_ECX = 1;
  FUN_006bac28();
  uVar2 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0x40) << 2);
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  FUN_006bac28();
  iVar1 = *(int *)(in_ECX + 0x34);
  pvVar3 = (void *)thunk_FUN_00494ed3(iVar1 * 0x28);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar3,0x28,iVar1,FUN_0069fad6);
  }
  *(void **)(in_ECX + 0x38) = pvVar3;
  FUN_006bac28();
  iVar1 = *(int *)(in_ECX + 0x2c);
  local_8 = (void *)thunk_FUN_00494ed3(iVar1 << 5);
  if (local_8 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(local_8,0x20,iVar1,(_func_void_ptr_void_ptr *)&LAB_0069faba);
    pvVar3 = local_8;
  }
  *(void **)(in_ECX + 0x30) = pvVar3;
  FUN_006bb159(*(int *)(in_ECX + 0x2c) << 5);
  local_10 = *(undefined4 *)(in_ECX + 0x30);
  local_c = *(undefined4 *)(in_ECX + 0x38);
  local_14 = *(undefined4 *)(in_ECX + 0x3c);
  FUN_0069f148(param_1,&local_14,&local_10,&local_c);
  return;
}


