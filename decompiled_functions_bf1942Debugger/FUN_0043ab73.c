/*
 * Program: BF1942_r.exe
 * Function: FUN_0043ab73
 * Entry: 0043ab73
 * Naming: address-based
 */


undefined4 * FUN_0043ab73(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = FUN_0077e74e();
    *(undefined4 *)(in_ECX + 0xa4) = uVar1;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0077ee4a(uVar1);
  }
  return (undefined4 *)0x0;
}


