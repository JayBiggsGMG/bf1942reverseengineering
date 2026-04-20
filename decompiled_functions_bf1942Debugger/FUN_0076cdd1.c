/*
 * Program: BF1942_r.exe
 * Function: FUN_0076cdd1
 * Entry: 0076cdd1
 * Naming: address-based
 */


undefined4 FUN_0076cdd1(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    FUN_0074cf32(in_ECX);
  }
  return *(undefined4 *)(in_ECX + 0x28 + param_1 * 4);
}


