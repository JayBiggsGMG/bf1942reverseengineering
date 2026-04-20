/*
 * Program: BF1942_r.exe
 * Function: FUN_004c13e7
 * Entry: 004c13e7
 * Naming: address-based
 */


void FUN_004c13e7(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  void *in_EDX;
  uint uVar3;
  
  uVar1 = param_1;
  uVar3 = *(uint *)(in_ECX + 0x10) + param_1 * 8;
  uVar2 = *(uint *)(in_ECX + 0x10) >> 3 & 0x3f;
  *(uint *)(in_ECX + 0x10) = uVar3;
  if (uVar3 < param_1 << 3) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  }
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + (param_1 >> 0x1d);
  uVar3 = -uVar2 + 0x40;
  if (param_1 < uVar3) {
    param_1 = 0;
  }
  else {
    memcpy((void *)(uVar2 + 0x18 + in_ECX),in_EDX,uVar3);
    FUN_004c0b7f(in_ECX);
    param_1 = uVar3;
    for (uVar2 = -uVar2 + 0x7f; uVar2 < uVar1; uVar2 = uVar2 + 0x40) {
      FUN_004c0b7f(in_ECX);
      param_1 = param_1 + 0x40;
    }
    uVar2 = 0;
  }
  memcpy((void *)(uVar2 + 0x18 + in_ECX),(void *)(param_1 + (int)in_EDX),uVar1 - param_1);
  return;
}


