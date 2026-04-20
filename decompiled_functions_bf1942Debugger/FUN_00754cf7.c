/*
 * Program: BF1942_r.exe
 * Function: FUN_00754cf7
 * Entry: 00754cf7
 * Naming: address-based
 */


int FUN_00754cf7(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_00754cdc(in_ECX,param_1);
    in_ECX = in_ECX + 0x38;
  }
  return in_ECX;
}


