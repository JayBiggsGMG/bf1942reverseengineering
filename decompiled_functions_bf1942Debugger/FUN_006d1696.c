/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1696
 * Entry: 006d1696
 * Naming: address-based
 */


int FUN_006d1696(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x12) {
    FUN_006d167a(in_ECX,param_1);
    in_ECX = in_ECX + 0x12;
  }
  return in_ECX;
}


