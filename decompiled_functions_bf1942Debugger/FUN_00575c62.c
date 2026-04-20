/*
 * Program: BF1942_r.exe
 * Function: FUN_00575c62
 * Entry: 00575c62
 * Naming: address-based
 */


int FUN_00575c62(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_00575c46(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


