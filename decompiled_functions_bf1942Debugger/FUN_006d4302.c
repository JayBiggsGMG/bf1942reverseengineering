/*
 * Program: BF1942_r.exe
 * Function: FUN_006d4302
 * Entry: 006d4302
 * Naming: address-based
 */


int FUN_006d4302(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_006d42b7(in_ECX,param_1);
    in_ECX = in_ECX + 0x10;
  }
  return in_ECX;
}


