/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdf0f
 * Entry: 004cdf0f
 * Naming: address-based
 */


undefined4 FUN_004cdf0f(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (in_ECX == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004c1dcc(param_2,*(undefined4 *)(in_ECX + 0x94));
    FUN_004d0f3c();
  }
  return uVar1;
}


