/*
 * Program: BF1942_r.exe
 * Function: FUN_006d432c
 * Entry: 006d432c
 * Naming: address-based
 */


int FUN_006d432c(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_006d42ce(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


