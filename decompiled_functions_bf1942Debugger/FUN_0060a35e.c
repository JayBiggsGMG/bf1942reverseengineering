/*
 * Program: BF1942_r.exe
 * Function: FUN_0060a35e
 * Entry: 0060a35e
 * Naming: address-based
 */


undefined4 * FUN_0060a35e(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 8);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined4 *)(in_ECX + 0xa4) = uVar1;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


