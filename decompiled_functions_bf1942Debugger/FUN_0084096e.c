/*
 * Program: BF1942_r.exe
 * Function: FUN_0084096e
 * Entry: 0084096e
 * Naming: address-based
 */


int FUN_0084096e(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    if (in_ECX != 0) {
      FUN_0083e9d3(param_1);
    }
    in_ECX = in_ECX + 0xc;
  }
  return in_ECX;
}


