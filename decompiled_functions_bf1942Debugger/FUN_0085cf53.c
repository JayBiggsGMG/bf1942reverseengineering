/*
 * Program: BF1942_r.exe
 * Function: FUN_0085cf53
 * Entry: 0085cf53
 * Naming: address-based
 */


void FUN_0085cf53(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  FUN_008b6250();
  *in_ECX = &PTR_FUN_00bab070;
  in_ECX[2] = param_1;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  pvVar2 = (void *)thunk_FUN_00494ed3(iVar1 * 0xc);
  if (pvVar2 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar2,0xc,iVar1,thunk_FUN_00431d84);
  }
  uVar3 = FUN_00849c68();
  in_ECX[3] = uVar3;
  return;
}


