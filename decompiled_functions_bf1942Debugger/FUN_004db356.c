/*
 * Program: BF1942_r.exe
 * Function: FUN_004db356
 * Entry: 004db356
 * Naming: address-based
 */


void FUN_004db356(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_004daf0a();
  }
  return;
}


