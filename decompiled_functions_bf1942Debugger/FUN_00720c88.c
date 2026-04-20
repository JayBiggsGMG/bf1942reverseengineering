/*
 * Program: BF1942_r.exe
 * Function: FUN_00720c88
 * Entry: 00720c88
 * Naming: address-based
 */


int FUN_00720c88(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (in_ECX != 0) {
      FUN_00701208(param_1);
    }
    in_ECX = in_ECX + 4;
  }
  return in_ECX;
}


