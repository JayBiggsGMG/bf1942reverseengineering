/*
 * Program: BF1942_r.exe
 * Function: FUN_004fd054
 * Entry: 004fd054
 * Naming: address-based
 */


undefined1 * FUN_004fd054(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_004d4d0e();
    iVar2 = FUN_004d780f();
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(iVar2 + 0x43);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_004d4d0e();
    iVar2 = FUN_004d780f();
    *(undefined1 *)(iVar2 + 0x43) = uVar1;
  }
  return (undefined1 *)0x0;
}


