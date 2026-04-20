/*
 * Program: BF1942_r.exe
 * Function: FUN_00852a1a
 * Entry: 00852a1a
 * Naming: address-based
 */


void FUN_00852a1a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  FUN_008b82fd(param_1);
  *in_ECX = &PTR_FUN_00baa618;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007f6940();
  in_ECX[3] = uVar2;
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(in_ECX[3] + iVar3 * 4) = 0x42c80000;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar3 < iVar1);
  }
  return;
}


