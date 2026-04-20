/*
 * Program: BF1942_r.exe
 * Function: FUN_00705956
 * Entry: 00705956
 * Naming: address-based
 */


int FUN_00705956(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_0070593e(in_ECX,param_1);
    in_ECX = in_ECX + 0x2c;
  }
  return in_ECX;
}


