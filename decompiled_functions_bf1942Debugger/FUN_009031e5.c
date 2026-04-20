/*
 * Program: BF1942_r.exe
 * Function: FUN_009031e5
 * Entry: 009031e5
 * Naming: address-based
 */


float10 FUN_009031e5(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int **)(in_ECX + 8) == (int *)0x0) {
    fVar2 = (float10)0.0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x68))(param_1);
    fVar2 = (float10)iVar1;
  }
  return fVar2;
}


