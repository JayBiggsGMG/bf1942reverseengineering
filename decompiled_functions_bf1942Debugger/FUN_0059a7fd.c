/*
 * Program: BF1942_r.exe
 * Function: FUN_0059a7fd
 * Entry: 0059a7fd
 * Naming: address-based
 */


undefined4 * FUN_0059a7fd(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_0057b9dd();
    uVar1 = FUN_006b77eb();
    *(undefined4 *)(in_ECX + 0xa4) = uVar1;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd();
    FUN_006b77f2(uVar1);
  }
  return (undefined4 *)0x0;
}


