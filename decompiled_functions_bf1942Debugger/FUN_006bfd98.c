/*
 * Program: BF1942_r.exe
 * Function: FUN_006bfd98
 * Entry: 006bfd98
 * Naming: address-based
 */


void FUN_006bfd98(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_006bf2c9();
  }
  return;
}


