/*
 * Program: BF1942_r.exe
 * Function: FUN_0065b276
 * Entry: 0065b276
 * Naming: address-based
 */


int FUN_0065b276(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x50) {
    if (in_ECX != 0) {
      FUN_006326bf(param_1);
    }
    in_ECX = in_ECX + 0x50;
  }
  return in_ECX;
}


