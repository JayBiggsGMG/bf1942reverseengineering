/*
 * Program: BF1942_r.exe
 * Function: FUN_00618bef
 * Entry: 00618bef
 * Naming: address-based
 */


void FUN_00618bef(int param_1,int param_2)

{
  int *in_ECX;
  
  while (param_1 != param_2) {
    *in_ECX = *in_ECX + 1;
    thunk_FUN_0047424a();
  }
  return;
}


