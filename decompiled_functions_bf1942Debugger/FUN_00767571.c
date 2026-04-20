/*
 * Program: BF1942_r.exe
 * Function: FUN_00767571
 * Entry: 00767571
 * Naming: address-based
 */


undefined4 FUN_00767571(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 *in_ECX;
  
  uVar1 = FUN_007674c7(*in_ECX,in_ECX[1],in_ECX[2],in_ECX[3]);
  FUN_007674a8(uVar1);
  return param_1;
}


