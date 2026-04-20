/*
 * Program: BF1942_r.exe
 * Function: FUN_00871ac2
 * Entry: 00871ac2
 * Naming: address-based
 */


float10 FUN_00871ac2(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(2);
  return (float10)*(float *)(*(int *)(iVar1 + 0x14) + 0xc);
}


