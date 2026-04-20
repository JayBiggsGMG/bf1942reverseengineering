/*
 * Program: BF1942_r.exe
 * Function: FUN_00851a10
 * Entry: 00851a10
 * Naming: address-based
 */


void FUN_00851a10(undefined1 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  iVar3 = 0;
  FUN_008b3341(0,0,uVar1);
  *(undefined1 *)(in_ECX + 1) = param_1;
  *in_ECX = &PTR_FUN_00baa440;
  *(undefined1 *)((int)in_ECX + 5) = param_2;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_007f6940();
  in_ECX[0xc] = uVar1;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(iVar2 << 2);
  uVar1 = FUN_0085196f();
  in_ECX[2] = uVar1;
  in_ECX[3] = 0;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar2) {
    do {
      *(undefined4 *)(in_ECX[7] + iVar3 * 4) = 0;
      *(undefined4 *)(in_ECX[0xc] + iVar3 * 4) = 0;
      *(undefined4 *)(in_ECX[2] + iVar3 * 4) = 0xffffffff;
      iVar3 = iVar3 + 1;
      iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar3 < iVar2);
  }
  return;
}


