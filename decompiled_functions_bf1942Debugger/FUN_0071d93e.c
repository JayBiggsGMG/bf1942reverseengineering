/*
 * Program: BF1942_r.exe
 * Function: FUN_0071d93e
 * Entry: 0071d93e
 * Naming: address-based
 */


int FUN_0071d93e(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_006368dd(param_1);
    in_ECX = in_ECX + 0x10;
  }
  return in_ECX;
}


