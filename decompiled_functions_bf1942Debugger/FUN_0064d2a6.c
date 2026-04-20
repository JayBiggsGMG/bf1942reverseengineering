/*
 * Program: BF1942_r.exe
 * Function: FUN_0064d2a6
 * Entry: 0064d2a6
 * Naming: address-based
 */


void FUN_0064d2a6(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00c56fcc == 0) {
    DAT_00c56fcc = thunk_FUN_00494ed3(0x400);
  }
  iVar2 = 0;
  do {
    uVar1 = iVar2 << 0x18;
    iVar3 = 8;
    do {
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 * 2 ^ 0x4c11db7;
      }
      else {
        uVar1 = uVar1 << 1;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    *(uint *)(DAT_00c56fcc + iVar2 * 4) = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  return;
}


