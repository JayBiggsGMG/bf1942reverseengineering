/*
 * Program: BF1942_r.exe
 * Function: FUN_00848f25
 * Entry: 00848f25
 * Naming: address-based
 */


void FUN_00848f25(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  in_ECX[1] = 0xffffffff;
  *in_ECX = &PTR_FUN_00ba9b90;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007fed43();
  in_ECX[2] = uVar2;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007fed43();
  in_ECX[3] = uVar2;
  in_ECX[4] = 0x309;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 0x16) = 0;
  *(undefined1 *)((int)in_ECX + 0x17) = 0;
  in_ECX[6] = 0xe;
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(in_ECX[3] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(in_ECX[2] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
    } while (iVar3 < iVar1);
  }
  return;
}


