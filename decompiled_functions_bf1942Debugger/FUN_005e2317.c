/*
 * Program: BF1942_r.exe
 * Function: FUN_005e2317
 * Entry: 005e2317
 * Naming: address-based
 */


int FUN_005e2317(byte param_1)

{
  int in_ECX;
  
  FUN_005e203d();
  if ((param_1 & 1) != 0) {
    FUN_0050102b();
  }
  return in_ECX + -4;
}


