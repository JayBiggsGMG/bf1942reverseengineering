/*
 * Program: BF1942_r.exe
 * Function: FUN_00638ead
 * Entry: 00638ead
 * Naming: address-based
 */


int FUN_00638ead(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x98) {
    if (in_ECX != 0) {
      FUN_0063686c(param_1);
    }
    in_ECX = in_ECX + 0x98;
  }
  return in_ECX;
}


