/*
 * Program: BF1942_r.exe
 * Function: FUN_0072220c
 * Entry: 0072220c
 * Naming: address-based
 */


void FUN_0072220c(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_00721d27();
  }
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  FUN_00722173(param_1);
  return;
}


