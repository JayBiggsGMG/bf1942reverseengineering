/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5025
 * Entry: 008f5025
 * Naming: address-based
 */


float10 FUN_008f5025(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  if ((*(int **)(in_ECX + 8) == (int *)0x0) || (*(int *)(in_ECX + 0xc) == 0)) {
    fVar3 = (float10)0.0;
  }
  else {
    piVar1 = *(int **)(in_ECX + 0xc);
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x5c))(param_1);
    fVar3 = (float10)(float)fVar2 / fVar3;
  }
  return fVar3;
}


