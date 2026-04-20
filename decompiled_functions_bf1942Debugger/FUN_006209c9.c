/*
 * Program: BF1942_r.exe
 * Function: FUN_006209c9
 * Entry: 006209c9
 * Naming: address-based
 */


int FUN_006209c9(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    if (in_ECX != 0) {
      FUN_006201fc(param_1);
    }
    in_ECX = in_ECX + 0x14;
  }
  return in_ECX;
}


