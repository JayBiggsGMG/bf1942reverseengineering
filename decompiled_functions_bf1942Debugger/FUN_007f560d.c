/*
 * Program: BF1942_r.exe
 * Function: FUN_007f560d
 * Entry: 007f560d
 * Naming: address-based
 */


void FUN_007f560d(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_006183d8();
  }
  return;
}


