/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdee6
 * Entry: 004cdee6
 * Naming: address-based
 */


undefined4 FUN_004cdee6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_ESI;
  
  uVar1 = FUN_004c1e3d(param_1,param_2,*(undefined4 *)(unaff_ESI + 0x94));
  FUN_004d0f3c();
  return uVar1;
}


