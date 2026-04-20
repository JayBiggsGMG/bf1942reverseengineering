/*
 * Program: BF1942_r.exe
 * Function: FUN_007331c0
 * Entry: 007331c0
 * Naming: address-based
 */


int FUN_007331c0(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x11) {
    FUN_007331a5(in_ECX,param_1);
    in_ECX = in_ECX + 0x11;
  }
  return in_ECX;
}


