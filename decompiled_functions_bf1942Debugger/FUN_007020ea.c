/*
 * Program: BF1942_r.exe
 * Function: FUN_007020ea
 * Entry: 007020ea
 * Naming: address-based
 */


int FUN_007020ea(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    if (in_ECX != 0) {
      FUN_0070177d(param_1);
    }
    in_ECX = in_ECX + 0x3c;
  }
  return in_ECX;
}


