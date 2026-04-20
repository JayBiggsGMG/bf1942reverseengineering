/*
 * Program: BF1942_r.exe
 * Function: FUN_00916a3f
 * Entry: 00916a3f
 * Naming: address-based
 */


undefined4 FUN_00916a3f(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = FUN_00916834();
  if (param_1 < uVar1) {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 8) + param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


