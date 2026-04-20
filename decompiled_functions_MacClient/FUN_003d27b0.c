/*
 * Program: Battlefield 1942
 * Function: FUN_003d27b0
 * Entry: 003d27b0
 * Naming: address-based
 */


undefined4 FUN_003d27b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == param_1 + 0xc) {
    return 0;
  }
  uVar1 = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar2 + 4);
  return uVar1;
}


