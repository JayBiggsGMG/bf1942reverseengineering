/*
 * Program: BF1942_r.exe
 * Function: FUN_0070588b
 * Entry: 0070588b
 * Naming: address-based
 */


int FUN_0070588b(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    FUN_007053d2(param_1);
    in_ECX = in_ECX + 0x28;
  }
  return in_ECX;
}


