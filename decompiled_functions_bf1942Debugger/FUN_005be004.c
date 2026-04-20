/*
 * Program: BF1942_r.exe
 * Function: FUN_005be004
 * Entry: 005be004
 * Naming: address-based
 */


void FUN_005be004(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x150) = param_1;
  if (*(float *)(in_ECX + 0x13c) != -1.0) {
    FUN_005bddad();
  }
  return;
}


