/*
 * Program: BF1942_r.exe
 * Function: FUN_0060a176
 * Entry: 0060a176
 * Naming: address-based
 */


undefined4 * FUN_0060a176(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 4);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined4 *)(in_ECX + 0xa4) = uVar1;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


