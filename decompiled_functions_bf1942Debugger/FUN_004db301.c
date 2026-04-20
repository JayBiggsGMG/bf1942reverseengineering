/*
 * Program: BF1942_r.exe
 * Function: FUN_004db301
 * Entry: 004db301
 * Naming: address-based
 */


void FUN_004db301(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_004da89d(in_ECX);
  }
  return;
}


