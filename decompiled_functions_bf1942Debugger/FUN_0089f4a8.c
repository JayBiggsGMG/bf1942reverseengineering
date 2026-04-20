/*
 * Program: BF1942_r.exe
 * Function: FUN_0089f4a8
 * Entry: 0089f4a8
 * Naming: address-based
 */


void FUN_0089f4a8(undefined4 param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0089f3f7(param_1);
  if (param_2 != (byte *)0x0) {
    *param_2 = *(byte *)(iVar1 + 4) >> 6 & 1;
  }
  FUN_0089f2c0();
  return;
}


