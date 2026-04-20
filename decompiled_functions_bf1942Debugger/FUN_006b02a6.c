/*
 * Program: BF1942_r.exe
 * Function: FUN_006b02a6
 * Entry: 006b02a6
 * Naming: address-based
 */


int FUN_006b02a6(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_006aec6f(param_1);
    in_ECX = in_ECX + 0x20;
  }
  return in_ECX;
}


