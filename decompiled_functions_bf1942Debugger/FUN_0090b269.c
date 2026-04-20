/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b269
 * Entry: 0090b269
 * Naming: address-based
 */


undefined4 FUN_0090b269(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}


