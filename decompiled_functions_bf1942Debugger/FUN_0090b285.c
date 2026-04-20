/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b285
 * Entry: 0090b285
 * Naming: address-based
 */


undefined4 FUN_0090b285(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}


