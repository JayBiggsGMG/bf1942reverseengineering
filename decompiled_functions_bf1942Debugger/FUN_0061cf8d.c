/*
 * Program: BF1942_r.exe
 * Function: FUN_0061cf8d
 * Entry: 0061cf8d
 * Naming: address-based
 */


int FUN_0061cf8d(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0061cf33(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


