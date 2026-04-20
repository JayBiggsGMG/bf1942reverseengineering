/*
 * Program: BF1942_r.exe
 * Function: FUN_006d2270
 * Entry: 006d2270
 * Naming: address-based
 */


int FUN_006d2270(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    if (in_ECX != 0) {
      FUN_006d20b6(param_1);
    }
    in_ECX = in_ECX + 0x1c;
  }
  return in_ECX;
}


