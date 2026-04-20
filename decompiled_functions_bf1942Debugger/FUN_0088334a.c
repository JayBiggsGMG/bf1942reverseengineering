/*
 * Program: BF1942_r.exe
 * Function: FUN_0088334a
 * Entry: 0088334a
 * Naming: address-based
 */


float10 FUN_0088334a(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(5);
  return (float10)*(float *)(*(int *)(iVar1 + 8) + 8);
}


