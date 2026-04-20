/*
 * Program: BF1942_r.exe
 * Function: FUN_00636e5f
 * Entry: 00636e5f
 * Naming: address-based
 */


int FUN_00636e5f(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x98) {
    FUN_00636de3(param_1);
    in_ECX = in_ECX + 0x98;
  }
  return in_ECX;
}


