/*
 * Program: BF1942_r.exe
 * Function: FUN_00468d30
 * Entry: 00468d30
 * Naming: address-based
 */


undefined4 * FUN_00468d30(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(*(int *)(DAT_00d07898 + 0x14) + 0x2c);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_00785802(uVar1);
  }
  return (undefined4 *)0x0;
}


