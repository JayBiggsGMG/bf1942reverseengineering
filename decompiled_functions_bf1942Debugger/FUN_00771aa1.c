/*
 * Program: BF1942_r.exe
 * Function: FUN_00771aa1
 * Entry: 00771aa1
 * Naming: address-based
 */


float10 FUN_00771aa1(undefined2 param_1,int param_2)

{
  int in_ECX;
  float10 fVar1;
  undefined2 uStack00000006;
  
  uStack00000006 = (undefined2)param_2;
  FUN_007716ed(&param_2,&param_1);
  if (param_2 == *(int *)(in_ECX + 0x28)) {
    fVar1 = (float10)0.0;
  }
  else {
    fVar1 = (float10)*(float *)(param_2 + 0x10);
  }
  return fVar1;
}


