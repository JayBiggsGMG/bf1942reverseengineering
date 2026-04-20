/*
 * Program: BF1942_r.exe
 * Function: FUN_006b041e
 * Entry: 006b041e
 * Naming: address-based
 */


int FUN_006b041e(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    if (in_ECX != 0) {
      FUN_006aeb07(param_1);
    }
    in_ECX = in_ECX + 0x38;
  }
  return in_ECX;
}


