/*
 * Program: BF1942_r.exe
 * Function: FUN_0072774e
 * Entry: 0072774e
 * Naming: address-based
 */


void FUN_0072774e(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(int **)(in_ECX + 8) == (int *)0x0) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
  }
  local_8 = (float)fVar1;
  if (*(int **)(in_ECX + 0xc) == (int *)0x0) {
    fVar1 = (float10)1;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(param_1);
  }
  local_18 = param_3[1];
  local_1c = *param_3;
  local_14 = local_8 * (float)param_3[2];
  local_10 = (float)(fVar1 * (float10)(float)param_3[3]);
  local_c = 0;
  (**(code **)(*param_4 + 4))(param_1,in_ECX + 4,&local_1c,param_2);
  return;
}


