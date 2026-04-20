/*
 * Program: BF1942_r.exe
 * Function: FUN_0061fa7e
 * Entry: 0061fa7e
 * Naming: address-based
 */


int FUN_0061fa7e(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (in_ECX != 0) {
      FUN_0061f425(param_1);
    }
    in_ECX = in_ECX + 0x10;
  }
  return in_ECX;
}


