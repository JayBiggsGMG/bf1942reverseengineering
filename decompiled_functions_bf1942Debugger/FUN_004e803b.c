/*
 * Program: BF1942_r.exe
 * Function: FUN_004e803b
 * Entry: 004e803b
 * Naming: address-based
 */


void FUN_004e803b(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_004e72db();
  }
  return;
}


