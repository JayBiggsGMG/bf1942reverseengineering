/*
 * Program: BF1942_r.exe
 * Function: FUN_00566234
 * Entry: 00566234
 * Naming: address-based
 */


undefined1 * FUN_00566234(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = FUN_005d9d0e();
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_005d9d04(uVar1);
  }
  return (undefined1 *)0x0;
}


