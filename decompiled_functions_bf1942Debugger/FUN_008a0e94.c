/*
 * Program: BF1942_r.exe
 * Function: FUN_008a0e94
 * Entry: 008a0e94
 * Naming: address-based
 */


void FUN_008a0e94(int param_1,int param_2)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  FUN_008a0e61(param_1 * param_2);
  return;
}


