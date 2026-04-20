/*
 * Program: BF1942_r.exe
 * Function: FUN_008b44a8
 * Entry: 008b44a8
 * Naming: address-based
 */


void FUN_008b44a8(void)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *in_ECX;
  
  FUN_008b6250();
  *in_ECX = &PTR_LAB_00bb1640;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_0085196f();
  in_ECX[3] = uVar2;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  pvVar3 = (void *)thunk_FUN_00494ed3(iVar1 * 0xc);
  if (pvVar3 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar3,0xc,iVar1,thunk_FUN_00431d84);
  }
  uVar2 = FUN_00849c68();
  in_ECX[4] = uVar2;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007f6940();
  in_ECX[5] = uVar2;
  return;
}


