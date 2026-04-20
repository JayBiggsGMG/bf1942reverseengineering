/*
 * Program: BF1942_r.exe
 * Function: FUN_0071a98c
 * Entry: 0071a98c
 * Naming: address-based
 */


void FUN_0071a98c(uint param_1,uint param_2)

{
  uint *in_ECX;
  
  if (param_1 < param_2) {
    *in_ECX = param_1;
    in_ECX[1] = param_2;
  }
  else {
    *in_ECX = param_2;
    in_ECX[1] = param_1;
  }
  return;
}


