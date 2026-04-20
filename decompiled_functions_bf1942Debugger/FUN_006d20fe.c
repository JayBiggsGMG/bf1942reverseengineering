/*
 * Program: BF1942_r.exe
 * Function: FUN_006d20fe
 * Entry: 006d20fe
 * Naming: address-based
 */


int FUN_006d20fe(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    FUN_006d20da(param_1);
    in_ECX = in_ECX + 0x1c;
  }
  return in_ECX;
}


