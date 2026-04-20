/*
 * Program: BF1942_r.exe
 * Function: FUN_004db4f0
 * Entry: 004db4f0
 * Naming: address-based
 */


int FUN_004db4f0(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_004db48c(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


