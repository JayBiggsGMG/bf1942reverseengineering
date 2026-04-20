/*
 * Program: BF1942_r.exe
 * Function: FUN_0085fa82
 * Entry: 0085fa82
 * Naming: address-based
 */


float10 FUN_0085fa82(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(0);
  return (float10)*(float *)(*(int *)(iVar1 + 8) + 8);
}


