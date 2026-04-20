/*
 * Program: BF1942_r.exe
 * Function: FUN_006af386
 * Entry: 006af386
 * Naming: address-based
 */


void FUN_006af386(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_006aec6f(param_1);
    param_3 = param_3 + 0x20;
  }
  *in_ECX = param_3;
  return;
}


