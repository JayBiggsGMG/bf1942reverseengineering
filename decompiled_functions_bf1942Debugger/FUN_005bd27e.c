/*
 * Program: BF1942_r.exe
 * Function: FUN_005bd27e
 * Entry: 005bd27e
 * Naming: address-based
 */


void FUN_005bd27e(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x180);
  if ((*(int *)(iVar1 + 0x318) == 0) || (*(int *)(iVar1 + 0x318) == param_1)) {
    *(undefined4 *)(in_ECX + 0x198) = 4;
    *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(iVar1 + 0x2f8);
    *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(iVar1 + 0x2fc);
    FUN_005bce06(param_1);
    FUN_005bcb1f();
  }
  return;
}


