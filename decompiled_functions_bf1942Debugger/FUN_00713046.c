/*
 * Program: BF1942_r.exe
 * Function: FUN_00713046
 * Entry: 00713046
 * Naming: address-based
 */


void FUN_00713046(float param_1,float param_2)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)thunk_FUN_004a91b8(param_1 * 6.2831855);
  thunk_FUN_004a91b8((float)((float10)6.2831855 * (float10)param_2 + fVar1 +
                            (float10)*(float *)(in_ECX + 0x20)));
  return;
}


