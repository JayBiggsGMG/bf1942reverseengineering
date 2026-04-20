/*
 * Program: BF1942_r.exe
 * Function: FUN_006db14a
 * Entry: 006db14a
 * Naming: address-based
 */


int FUN_006db14a(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_006db110(in_ECX,param_1);
    in_ECX = in_ECX + 0x20;
  }
  return in_ECX;
}


