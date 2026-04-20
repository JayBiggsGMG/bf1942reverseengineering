/*
 * Program: BF1942_r.exe
 * Function: FUN_0063ff30
 * Entry: 0063ff30
 * Naming: address-based
 */


int FUN_0063ff30(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x4c) {
    FUN_0063fec1(param_1);
    in_ECX = in_ECX + 0x4c;
  }
  return in_ECX;
}


