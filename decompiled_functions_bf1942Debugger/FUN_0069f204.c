/*
 * Program: BF1942_r.exe
 * Function: FUN_0069f204
 * Entry: 0069f204
 * Naming: address-based
 */


undefined4 FUN_0069f204(undefined4 param_1,undefined4 param_2)

{
  uint *in_ECX;
  uint uVar1;
  
  FUN_006bb0eb(0x18);
  FUN_006ba7a0();
  uVar1 = 0;
  if (*in_ECX != 0) {
    do {
      FUN_0069f05f(*(undefined4 *)(in_ECX[1] + uVar1 * 4));
      FUN_006ba7a0();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *in_ECX);
  }
  uVar1 = in_ECX[8];
  FUN_006ba430();
  if (uVar1 != 0) {
    FUN_0069f204(param_1,param_2);
  }
  uVar1 = in_ECX[9];
  FUN_006ba430();
  if (uVar1 != 0) {
    FUN_0069f204(param_1,param_2);
  }
  return 1;
}


