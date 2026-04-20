/*
 * Program: BF1942_r.exe
 * Function: FUN_00623d12
 * Entry: 00623d12
 * Naming: address-based
 */


void FUN_00623d12(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_00622945();
  }
  return;
}


