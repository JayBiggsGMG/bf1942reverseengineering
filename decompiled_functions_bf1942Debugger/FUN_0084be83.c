/*
 * Program: BF1942_r.exe
 * Function: FUN_0084be83
 * Entry: 0084be83
 * Naming: address-based
 */


void FUN_0084be83(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  FUN_008b44a8();
  *in_ECX = &PTR_LAB_00ba9f98;
  in_ECX[2] = param_1;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  pvVar2 = (void *)thunk_FUN_00494ed3(iVar1 << 3);
  if (pvVar2 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar2,8,iVar1,(_func_void_ptr_void_ptr *)&LAB_0040a1cd);
  }
  uVar3 = FUN_0084b676();
  in_ECX[7] = uVar3;
  return;
}


