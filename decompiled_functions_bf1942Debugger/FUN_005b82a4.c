/*
 * Program: BF1942_r.exe
 * Function: FUN_005b82a4
 * Entry: 005b82a4
 * Naming: address-based
 */


int FUN_005b82a4(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_005b828b(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


