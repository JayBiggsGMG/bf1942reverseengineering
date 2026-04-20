/*
 * Program: BF1942_r.exe
 * Function: FUN_0083742b
 * Entry: 0083742b
 * Naming: address-based
 */


void FUN_0083742b(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    FUN_0083550e();
  }
  return;
}


