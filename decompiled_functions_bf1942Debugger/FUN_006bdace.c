/*
 * Program: BF1942_r.exe
 * Function: FUN_006bdace
 * Entry: 006bdace
 * Naming: address-based
 */


void FUN_006bdace(undefined4 param_1)

{
  int in_ECX;
  uint uVar1;
  
  *(undefined4 *)(in_ECX + 0x2fc) = param_1;
  FUN_006bda94(param_1);
  uVar1 = 0;
  if (*(int *)(in_ECX + 0x2fc) != 0) {
    do {
      FUN_006bcba4(*(int *)(in_ECX + 0x4c) * 2 + 2);
      FUN_006bcba4(0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(in_ECX + 0x2fc));
  }
  FUN_006bda94(0);
  return;
}


