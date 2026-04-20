/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4f5c
 * Entry: 008f4f5c
 * Naming: address-based
 */


float10 FUN_008f4f5c(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int **)(in_ECX + 0xc) == (int *)0x0)) {
    fVar3 = (float10)0.0;
  }
  else {
    piVar1 = *(int **)(in_ECX + 8);
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1);
    fVar3 = fVar3 + (float10)(float)fVar2;
  }
  return fVar3;
}


