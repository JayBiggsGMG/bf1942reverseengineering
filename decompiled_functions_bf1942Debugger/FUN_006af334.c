/*
 * Program: BF1942_r.exe
 * Function: FUN_006af334
 * Entry: 006af334
 * Naming: address-based
 */


void FUN_006af334(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_006aec6f(in_ECX);
  }
  return;
}


