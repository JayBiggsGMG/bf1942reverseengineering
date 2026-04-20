/*
 * Program: BF1942_r.exe
 * Function: FUN_006af3b4
 * Entry: 006af3b4
 * Naming: address-based
 */


int FUN_006af3b4(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_006aec8d(param_1);
    in_ECX = in_ECX + 0x38;
  }
  return in_ECX;
}


