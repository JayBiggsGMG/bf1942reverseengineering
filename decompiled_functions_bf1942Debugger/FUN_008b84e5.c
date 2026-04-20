/*
 * Program: BF1942_r.exe
 * Function: FUN_008b84e5
 * Entry: 008b84e5
 * Naming: address-based
 */


float10 FUN_008b84e5(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(3);
  return (float10)*(float *)(iVar1 + 0x14);
}


