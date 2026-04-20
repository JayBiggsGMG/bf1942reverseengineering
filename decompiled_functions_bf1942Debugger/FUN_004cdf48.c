/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdf48
 * Entry: 004cdf48
 * Naming: address-based
 */


undefined4 FUN_004cdf48(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_ESI;
  
  uVar1 = FUN_004c1dcc(param_2,*(undefined4 *)(unaff_ESI + 0x94));
  FUN_004d0d91(param_1);
  return uVar1;
}


