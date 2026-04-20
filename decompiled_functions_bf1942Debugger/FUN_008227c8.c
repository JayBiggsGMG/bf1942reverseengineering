/*
 * Program: BF1942_r.exe
 * Function: FUN_008227c8
 * Entry: 008227c8
 * Naming: address-based
 */


void FUN_008227c8(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_00822764(param_1 * param_2);
  return;
}


