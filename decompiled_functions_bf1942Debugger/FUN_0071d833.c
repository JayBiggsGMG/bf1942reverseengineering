/*
 * Program: BF1942_r.exe
 * Function: FUN_0071d833
 * Entry: 0071d833
 * Naming: address-based
 */


int FUN_0071d833(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (in_ECX != 0) {
      FUN_0063f80c(param_1);
    }
    in_ECX = in_ECX + 0x10;
  }
  return in_ECX;
}


