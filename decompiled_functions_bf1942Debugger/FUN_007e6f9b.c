/*
 * Program: BF1942_r.exe
 * Function: FUN_007e6f9b
 * Entry: 007e6f9b
 * Naming: address-based
 */


undefined4 * FUN_007e6f9b(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_007e6f18();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar1 + 0x18);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


