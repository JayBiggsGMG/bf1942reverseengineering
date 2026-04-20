/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a95d0
 * Entry: 00404d18
 * Naming: address-based
 */


float10 thunk_FUN_004a95d0(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)thunk_FUN_004a917b(param_1 / 6.2831855 + 0.5);
  fVar1 = (float10)3.1415927 * ((float10)(param_1 / 6.2831855) - fVar1);
  return fVar1 + fVar1;
}


