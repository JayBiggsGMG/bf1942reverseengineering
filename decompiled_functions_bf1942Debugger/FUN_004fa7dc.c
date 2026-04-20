/*
 * Program: BF1942_r.exe
 * Function: FUN_004fa7dc
 * Entry: 004fa7dc
 * Naming: address-based
 */


int FUN_004fa7dc(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xf0) {
    FUN_004fa7c1(in_ECX,param_1);
    in_ECX = in_ECX + 0xf0;
  }
  return in_ECX;
}


