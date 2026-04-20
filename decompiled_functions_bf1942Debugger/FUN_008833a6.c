/*
 * Program: BF1942_r.exe
 * Function: FUN_008833a6
 * Entry: 008833a6
 * Naming: address-based
 */


float10 FUN_008833a6(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(5);
  return (float10)*(float *)(*(int *)(iVar1 + 8) + 0x28);
}


