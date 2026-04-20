/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1cba
 * Entry: 008c1cba
 * Naming: address-based
 */


void FUN_008c1cba(int param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  thunk_FUN_00494ed3(param_1 * param_2 * 4);
  iVar1 = FUN_008c1c44();
  in_ECX[2] = iVar1;
  return;
}


