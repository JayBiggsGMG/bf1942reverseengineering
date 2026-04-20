/*
 * Program: BF1942_r.exe
 * Function: FUN_005bce5f
 * Entry: 005bce5f
 * Naming: address-based
 */


void FUN_005bce5f(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x180);
  *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(iVar1 + 0x2f8);
  *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(iVar1 + 0x2fc);
  iVar1 = *(int *)(iVar1 + 0x2cc);
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  *(int *)(in_ECX + 400) = iVar1;
  FUN_005bcd79();
  if (*(int *)(in_ECX + 400) == 0) {
    *(undefined4 *)(in_ECX + 0x198) = 1;
    *(undefined1 *)(in_ECX + 0x194) = 1;
    FUN_005bcbdc();
    return;
  }
  *(undefined1 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 4;
  FUN_005bcb1f();
  return;
}


