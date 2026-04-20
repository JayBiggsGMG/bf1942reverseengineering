/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6466
 * Entry: 005e6466
 * Naming: address-based
 */


int FUN_005e6466(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_005e644a(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


