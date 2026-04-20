/*
 * Program: BF1942_r.exe
 * Function: FUN_0072518d
 * Entry: 0072518d
 * Naming: address-based
 */


int FUN_0072518d(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_00725175(in_ECX,param_1);
    in_ECX = in_ECX + 0x14;
  }
  return in_ECX;
}


