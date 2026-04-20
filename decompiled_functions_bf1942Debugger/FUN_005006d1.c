/*
 * Program: BF1942_r.exe
 * Function: FUN_005006d1
 * Entry: 005006d1
 * Naming: address-based
 */


void FUN_005006d1(uint param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 uVar1;
  
  FUN_0050050a(param_1,param_2);
  if ((param_1 | 0x400000) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x208);
    FUN_004d4d0e(uVar1);
    FUN_004d7084(uVar1);
  }
  return;
}


