/*
 * Program: BF1942_r.exe
 * Function: FUN_0073b72b
 * Entry: 0073b72b
 * Naming: address-based
 */


uint FUN_0073b72b(byte param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 & 2) != 0) {
    uVar1 = 2;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 9) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  return uVar1;
}


