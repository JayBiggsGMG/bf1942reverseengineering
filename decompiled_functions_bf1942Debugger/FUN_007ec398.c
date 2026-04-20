/*
 * Program: BF1942_r.exe
 * Function: FUN_007ec398
 * Entry: 007ec398
 * Naming: address-based
 */


undefined4 * FUN_007ec398(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_007eb93f();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar2 + 0x118);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_007eb93f();
    *(undefined4 *)(iVar2 + 0x118) = uVar1;
  }
  return (undefined4 *)0x0;
}


