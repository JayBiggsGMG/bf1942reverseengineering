/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1454
 * Entry: 008c1454
 * Naming: address-based
 */


void FUN_008c1454(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  thunk_FUN_00494ed3(param_1 * param_2 * 4);
  iVar1 = FUN_007f6940();
  in_ECX[2] = iVar1;
  return;
}


