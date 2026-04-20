/*
 * Program: BF1942_r.exe
 * Function: FUN_008474d8
 * Entry: 008474d8
 * Naming: address-based
 */


int FUN_008474d8(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0xdc))();
  if (iVar1 < 0) {
    return -1;
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0xe4))();
  if (*(int *)(iVar1 + 4) == 0) {
    return 0;
  }
  return *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
}


