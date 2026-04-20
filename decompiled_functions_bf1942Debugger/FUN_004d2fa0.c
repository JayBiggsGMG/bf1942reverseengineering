/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2fa0
 * Entry: 004d2fa0
 * Naming: address-based
 */


uint FUN_004d2fa0(uint param_1)

{
  uint uVar1;
  int in_ECX;
  uint in_EDX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_8;
  
  uVar1 = 0;
  local_8 = 0x8000;
  iVar3 = 1;
  *(undefined4 *)(in_ECX + 0x4c0) = 0;
  uVar4 = in_EDX;
  do {
    uVar1 = uVar1 + uVar4 + iVar3;
    uVar4 = uVar4 + iVar3 + uVar1;
    if ((param_1 & local_8) == 0) {
      *(uint *)(in_ECX + 0x400 + *(int *)(in_ECX + 0x4c0) * 4) = uVar4;
      *(uint *)(in_ECX + 0x440 + *(int *)(in_ECX + 0x4c0) * 4) = uVar1;
      *(int *)(in_ECX + 0x480 + *(int *)(in_ECX + 0x4c0) * 4) = iVar3;
      *(int *)(in_ECX + 0x4c0) = *(int *)(in_ECX + 0x4c0) + 1;
      uVar4 = uVar4 ^ *(uint *)(in_ECX + (uVar4 & 0xff) * 4);
      uVar1 = (uVar1 * 0x1000000 | uVar1 >> 8) ^ *(uint *)(in_ECX + (uVar1 >> 8 & 0xff) * 4);
      uVar5 = uVar1 >> 8;
      uVar2 = uVar4 >> 0x18;
      uVar4 = (uVar2 | uVar4 << 8) ^ *(uint *)(in_ECX + uVar2 * 4);
      uVar1 = (uVar1 << 0x18 | uVar5) ^ *(uint *)(in_ECX + (uVar5 & 0xff) * 4);
      uVar4 = uVar4 >> 0x18 | uVar4 << 8;
      iVar3 = iVar3 * 2;
    }
    else {
      uVar5 = ~uVar4 >> 8;
      uVar4 = (~uVar4 << 0x18 | uVar5) ^ *(uint *)(in_ECX + (uVar5 & 0xff) * 4);
      uVar1 = uVar1 ^ *(uint *)(in_ECX + (uVar1 & 0xff) * 4);
      uVar5 = uVar4 >> 8;
      uVar2 = uVar1 >> 0x18;
      uVar4 = (uVar4 << 0x18 | uVar5) ^ *(uint *)(in_ECX + (uVar5 & 0xff) * 4);
      uVar1 = (uVar2 | uVar1 << 8) ^ *(uint *)(in_ECX + uVar2 * 4);
      iVar3 = iVar3 * 2 + 1;
      uVar1 = uVar1 >> 0x18 | uVar1 << 8;
    }
    local_8 = (int)local_8 >> 1;
  } while (local_8 != 0);
  *(uint *)(in_ECX + 0x4c8) = uVar1;
  *(uint *)(in_ECX + 0x4c4) = uVar4;
  *(int *)(in_ECX + 0x4cc) = iVar3;
  *(uint *)(in_ECX + 0x4d0) = in_EDX;
  return uVar1 ^ uVar4;
}


