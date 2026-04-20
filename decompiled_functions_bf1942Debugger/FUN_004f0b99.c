/*
 * Program: BF1942_r.exe
 * Function: FUN_004f0b99
 * Entry: 004f0b99
 * Naming: address-based
 */


void FUN_004f0b99(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_004efa95(in_ECX);
  }
  return;
}


