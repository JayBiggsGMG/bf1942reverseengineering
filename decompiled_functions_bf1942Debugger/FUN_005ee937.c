/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee937
 * Entry: 005ee937
 * Naming: address-based
 */


void FUN_005ee937(int param_1)

{
  undefined1 uVar1;
  int *in_ECX;
  
  *(bool *)((int)in_ECX + 0x15) = param_1 != 0;
  if (((param_1 != 0) && (*in_ECX != 0)) && (in_ECX[1] != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  *(undefined1 *)(in_ECX + 5) = uVar1;
  return;
}


