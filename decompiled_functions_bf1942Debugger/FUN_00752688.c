/*
 * Program: BF1942_r.exe
 * Function: FUN_00752688
 * Entry: 00752688
 * Naming: address-based
 */


uint FUN_00752688(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x100);
  FUN_0075260f(param_1);
  uVar2 = FUN_00921ea8();
  if (uVar1 <= uVar2) {
    uVar2 = uVar1 - 1;
  }
  return uVar2;
}


