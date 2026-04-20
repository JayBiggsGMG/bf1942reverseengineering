/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0c50
 * Entry: 004f0c50
 * Naming: address-based
 */


void FUN_004f0c50(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_004ef113();
  }
  return;
}


