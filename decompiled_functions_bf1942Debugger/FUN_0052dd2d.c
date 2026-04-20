/*
 * Program: BF1942_r.exe
 * Function: FUN_0052dd2d
 * Entry: 0052dd2d
 * Naming: address-based
 */


undefined4 FUN_0052dd2d(void)

{
  byte bVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    bVar1 = **(byte **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    uVar2 = (uint)bVar1;
    DAT_00c285c4 = 0x20000;
    (**(code **)(*DAT_00c285d4 + 0x58))(uVar2);
    FUN_0052c432(uVar2);
  }
  return 0;
}


