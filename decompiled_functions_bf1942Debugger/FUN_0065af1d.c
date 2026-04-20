/*
 * Program: BF1942_r.exe
 * Function: FUN_0065af1d
 * Entry: 0065af1d
 * Naming: address-based
 */


int FUN_0065af1d(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x50) {
    FUN_00631eb1(param_1);
    in_ECX = in_ECX + 0x50;
  }
  return in_ECX;
}


