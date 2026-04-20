/*
 * Program: BF1942_r.exe
 * Function: FUN_007500f6
 * Entry: 007500f6
 * Naming: address-based
 */


int FUN_007500f6(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    if (in_ECX != 0) {
      FUN_0074fe65(param_1);
    }
    in_ECX = in_ECX + 0x20;
  }
  return in_ECX;
}


