/*
 * Program: BF1942_r.exe
 * Function: FUN_006d33ba
 * Entry: 006d33ba
 * Naming: address-based
 */


int FUN_006d33ba(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    FUN_006d339f(in_ECX,param_1);
    in_ECX = in_ECX + 0x18;
  }
  return in_ECX;
}


