/*
 * Program: BF1942_r.exe
 * Function: FUN_00803653
 * Entry: 00803653
 * Naming: address-based
 */


void FUN_00803653(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_00803415(in_ECX);
  }
  return;
}


