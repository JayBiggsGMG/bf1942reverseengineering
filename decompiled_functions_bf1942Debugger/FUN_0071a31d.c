/*
 * Program: BF1942_r.exe
 * Function: FUN_0071a31d
 * Entry: 0071a31d
 * Naming: address-based
 */


void FUN_0071a31d(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_00719742(param_1);
    }
    in_ECX = in_ECX + 0x4c;
  }
  return;
}


