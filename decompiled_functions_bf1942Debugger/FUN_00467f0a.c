/*
 * Program: BF1942_r.exe
 * Function: FUN_00467f0a
 * Entry: 00467f0a
 * Naming: address-based
 */


undefined4 * FUN_00467f0a(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined4 *)(in_ECX + 0xa4) =
         *(undefined4 *)(*(int *)(*(int *)(DAT_00c1c248 + 0x2d8) + 0xbc) + 0x44);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    *(undefined4 *)(*(int *)(*(int *)(DAT_00c1c248 + 0x2d8) + 0xbc) + 0x44) = uVar1;
  }
  return (undefined4 *)0x0;
}


