/*
 * Program: BF1942_r.exe
 * Function: FUN_006d21ff
 * Entry: 006d21ff
 * Naming: address-based
 */


void FUN_006d21ff(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    FUN_006d20da(in_ECX);
  }
  return;
}


