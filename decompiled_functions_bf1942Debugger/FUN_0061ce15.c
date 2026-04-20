/*
 * Program: BF1942_r.exe
 * Function: FUN_0061ce15
 * Entry: 0061ce15
 * Naming: address-based
 */


void FUN_0061ce15(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_0061c288();
  }
  return;
}


