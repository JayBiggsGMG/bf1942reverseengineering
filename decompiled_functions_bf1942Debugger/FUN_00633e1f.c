/*
 * Program: BF1942_r.exe
 * Function: FUN_00633e1f
 * Entry: 00633e1f
 * Naming: address-based
 */


int FUN_00633e1f(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_005ae9ae(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


