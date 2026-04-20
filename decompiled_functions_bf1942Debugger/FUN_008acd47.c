/*
 * Program: BF1942_r.exe
 * Function: FUN_008acd47
 * Entry: 008acd47
 * Naming: address-based
 */


float10 FUN_008acd47(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(1);
  fVar1 = *(float *)(*(int *)(iVar2 + 8) + 4);
  fVar3 = (float10)FUN_008328f5();
  return fVar3 / (float10)fVar1;
}


