/*
 * Program: BF1942_r.exe
 * Function: FUN_006f4fbf
 * Entry: 006f4fbf
 * Naming: address-based
 */


int FUN_006f4fbf(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_006f4f9e(in_ECX,param_1);
    in_ECX = in_ECX + 0x14;
  }
  return in_ECX;
}


