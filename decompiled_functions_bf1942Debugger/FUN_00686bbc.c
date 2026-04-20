/*
 * Program: BF1942_r.exe
 * Function: FUN_00686bbc
 * Entry: 00686bbc
 * Naming: address-based
 */


bool FUN_00686bbc(void)

{
  int iVar1;
  int in_ECX;
  
  if ((in_ECX != 0) && (*(int **)(in_ECX + 0x4c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x4c) + 0xc))();
    return iVar1 == 0x94a1;
  }
  return false;
}


