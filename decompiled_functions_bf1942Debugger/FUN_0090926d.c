/*
 * Program: BF1942_r.exe
 * Function: FUN_0090926d
 * Entry: 0090926d
 * Naming: address-based
 */


void FUN_0090926d(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bbfd10;
  if (param_1 == 0) {
    in_ECX[1] = in_ECX;
  }
  else {
    in_ECX[1] = param_1;
  }
  return;
}


