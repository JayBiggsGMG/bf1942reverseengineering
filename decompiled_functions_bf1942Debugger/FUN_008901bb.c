/*
 * Program: BF1942_r.exe
 * Function: FUN_008901bb
 * Entry: 008901bb
 * Naming: address-based
 */


int FUN_008901bb(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    if (in_ECX != 0) {
      FUN_0088ea10(param_1);
    }
    in_ECX = in_ECX + 0x14;
  }
  return in_ECX;
}


