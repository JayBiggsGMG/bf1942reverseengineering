/*
 * Program: BF1942_r.exe
 * Function: FUN_00448728
 * Entry: 00448728
 * Naming: address-based
 */


undefined4 * FUN_00448728(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(DAT_00c1c248 + 0x5ac);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    *(undefined4 *)(DAT_00c1c248 + 0x5ac) = uVar1;
  }
  return (undefined4 *)0x0;
}


