/*
 * Program: BF1942_r.exe
 * Function: FUN_005bd2cf
 * Entry: 005bd2cf
 * Naming: address-based
 */


void FUN_005bd2cf(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x180) + 0x318);
  if ((iVar1 == 0) || (iVar1 == param_1)) {
    *(undefined4 *)(in_ECX + 0x198) = 1;
    FUN_005bce06(0);
    FUN_005bcbdc();
  }
  return;
}


