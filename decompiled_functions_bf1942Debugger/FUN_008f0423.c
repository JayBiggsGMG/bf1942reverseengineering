/*
 * Program: BF1942_r.exe
 * Function: FUN_008f0423
 * Entry: 008f0423
 * Naming: address-based
 */


float10 FUN_008f0423(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  int in_ECX;
  float10 fVar1;
  
  if ((*(int *)(in_ECX + 0x20) == 0) || (*(int **)(in_ECX + 0x24) == (int *)0x0)) {
    fVar1 = (float10)0.0;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x24) + 0x5c))(param_1);
    fVar1 = ((float10)param_3 / (float10)param_4) * fVar1;
  }
  return fVar1;
}


