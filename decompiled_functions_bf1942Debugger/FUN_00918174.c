/*
 * Program: BF1942_r.exe
 * Function: FUN_00918174
 * Entry: 00918174
 * Naming: address-based
 */


undefined4 FUN_00918174(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = FUN_0091778d();
  if (param_1 < uVar1) {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


