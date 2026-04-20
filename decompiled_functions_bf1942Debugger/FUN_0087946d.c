/*
 * Program: BF1942_r.exe
 * Function: FUN_0087946d
 * Entry: 0087946d
 * Naming: address-based
 */


void FUN_0087946d(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *in_ECX;
  
  FUN_008b6250();
  *in_ECX = &PTR_LAB_00babd38;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  in_ECX[2] = param_1;
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_0085196f();
  in_ECX[3] = uVar2;
  pvVar3 = (void *)thunk_FUN_00494ed3(iVar1 * 0xc);
  if (pvVar3 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar3,0xc,iVar1,(_func_void_ptr_void_ptr *)&LAB_004e889b);
  }
  uVar2 = FUN_00876086();
  in_ECX[4] = uVar2;
  pvVar3 = (void *)thunk_FUN_00494ed3(iVar1 * 0xc);
  if (pvVar3 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar3,0xc,iVar1,(_func_void_ptr_void_ptr *)&LAB_004e889b);
  }
  uVar2 = FUN_00876086();
  in_ECX[5] = uVar2;
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_0085196f();
  in_ECX[6] = uVar2;
  thunk_FUN_00494ed3(iVar1);
  uVar2 = FUN_00810be3();
  in_ECX[7] = uVar2;
  return;
}


