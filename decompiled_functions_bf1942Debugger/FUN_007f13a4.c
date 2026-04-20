/*
 * Program: BF1942_r.exe
 * Function: FUN_007f13a4
 * Entry: 007f13a4
 * Naming: address-based
 */


undefined4 FUN_007f13a4(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (((param_1 & 0xffff) == 0) ||
     (puVar1 = (undefined4 *)(in_ECX + -8 + (param_1 & 0xffff) * 8),
     *(short *)((int)puVar1 + 6) != (short)(param_1 >> 0x10))) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}


