/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5cab
 * Entry: 004f5cab
 * Naming: address-based
 */


void FUN_004f5cab(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_1;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_00520cd1(param_1);
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    FUN_004eefbe(param_1);
  }
  return;
}


