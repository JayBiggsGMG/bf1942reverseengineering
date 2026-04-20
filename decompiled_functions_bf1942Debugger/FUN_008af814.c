/*
 * Program: BF1942_r.exe
 * Function: FUN_008af814
 * Entry: 008af814
 * Naming: address-based
 */


undefined4 FUN_008af814(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (((param_1 & 0xffff) != 0) &&
     (puVar1 = (undefined4 *)(in_ECX + -8 + (param_1 & 0xffff) * 8),
     *(short *)((int)puVar1 + 6) == (short)(param_1 >> 0x10))) {
    *puVar1 = param_2;
    return 1;
  }
  return 0;
}


