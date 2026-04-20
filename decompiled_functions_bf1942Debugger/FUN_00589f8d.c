/*
 * Program: BF1942_r.exe
 * Function: FUN_00589f8d
 * Entry: 00589f8d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00589f8d(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0057b9dd();
    *(float *)(in_ECX + 0xa4) = _DAT_00bfbcc4 * *(float *)(iVar1 + 0x16c);
    return (float *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd(uVar2);
    FUN_005c354f(uVar2);
  }
  return (float *)0x0;
}


