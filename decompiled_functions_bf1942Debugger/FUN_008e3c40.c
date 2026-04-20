/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3c40
 * Entry: 008e3c40
 * Naming: address-based
 */


undefined4 FUN_008e3c40(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = (*(int **)(in_ECX + 0x14))[2];
  if (0 < iVar1) {
    iVar1 = iVar1 + -1;
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x70))(iVar1);
    if (iVar1 < *(int *)(in_ECX + 8)) {
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
    }
  }
  return 1;
}


