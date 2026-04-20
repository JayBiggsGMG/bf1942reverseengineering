/*
 * Program: BF1942_r.exe
 * Function: FUN_0083756a
 * Entry: 0083756a
 * Naming: address-based
 */


int FUN_0083756a(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0083750c(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


