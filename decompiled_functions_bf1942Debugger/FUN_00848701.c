/*
 * Program: BF1942_r.exe
 * Function: FUN_00848701
 * Entry: 00848701
 * Naming: address-based
 */


uint FUN_00848701(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x7fff8);
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)(in_ECX + -8 + uVar2 * 8);
    uVar2 = (uint)*(ushort *)((int)puVar1 + 6) << 0x10 | uVar2;
    *puVar1 = param_1;
    if (*(int *)(in_ECX + 0x7fffc) == *(int *)(in_ECX + 0x7fff8)) {
      *(int *)(in_ECX + 0x7fffc) = 0;
      *(undefined4 *)(in_ECX + 0x7fff8) = 0;
    }
    else {
      *(uint *)(in_ECX + 0x7fff8) = (uint)*(ushort *)(puVar1 + 1);
    }
  }
  return uVar2;
}


