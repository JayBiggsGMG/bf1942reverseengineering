/*
 * Program: BF1942_r.exe
 * Function: FUN_0052bc1e
 * Entry: 0052bc1e
 * Naming: address-based
 */


int FUN_0052bc1e(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    if (in_ECX != 0) {
      FUN_0052b680(param_1);
    }
    in_ECX = in_ECX + 0x28;
  }
  return in_ECX;
}


