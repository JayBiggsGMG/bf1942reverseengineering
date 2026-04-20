/*
 * Program: BF1942_r.exe
 * Function: FUN_006ba100
 * Entry: 006ba100
 * Naming: address-based
 */


void FUN_006ba100(void)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  undefined4 *puVar3;
  int local_8;
  
  *(float *)(in_ECX + 0x114) =
       *(float *)(in_ECX + 8) * *(float *)(in_ECX + 0x10c) - *(float *)(in_ECX + 0xc);
  *(float *)(in_ECX + 0x118) =
       *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x10c) - *(float *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0x10c);
  fVar1 = -*(float *)(in_ECX + 0x118);
  *(float *)(in_ECX + 0x124) = fVar1;
  *(float *)(in_ECX + 0x120) = *(float *)(in_ECX + 0x114);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0x10c);
  fVar2 = -*(float *)(in_ECX + 0x114);
  *(float *)(in_ECX + 300) = fVar2;
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(in_ECX + 0x10c);
  *(float *)(in_ECX + 0x130) = *(float *)(in_ECX + 0x118);
  *(float *)(in_ECX + 0x138) = fVar2;
  *(undefined4 *)(in_ECX + 0x140) = *(undefined4 *)(in_ECX + 0x10c);
  *(float *)(in_ECX + 0x13c) = fVar1;
  *(float *)(in_ECX + 0x144) =
       *(float *)(in_ECX + 0x110) * *(float *)(in_ECX + 8) - *(float *)(in_ECX + 0xc);
  *(float *)(in_ECX + 0x148) =
       *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x110) - *(float *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x14c) = *(undefined4 *)(in_ECX + 0x110);
  fVar1 = *(float *)(in_ECX + 0x144);
  fVar2 = -*(float *)(in_ECX + 0x148);
  *(float *)(in_ECX + 0x150) = fVar1;
  *(float *)(in_ECX + 0x154) = fVar2;
  *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(in_ECX + 0x110);
  fVar1 = -fVar1;
  *(float *)(in_ECX + 0x15c) = fVar1;
  *(undefined4 *)(in_ECX + 0x164) = *(undefined4 *)(in_ECX + 0x110);
  *(float *)(in_ECX + 0x160) = *(float *)(in_ECX + 0x148);
  *(float *)(in_ECX + 0x168) = fVar1;
  *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(in_ECX + 0x110);
  puVar3 = (undefined4 *)(in_ECX + 0x174);
  *(float *)(in_ECX + 0x16c) = fVar2;
  local_8 = 8;
  do {
    *puVar3 = puVar3[-0x18];
    puVar3[1] = puVar3[-0x17];
    puVar3[2] = puVar3[-0x16];
    FUN_005c7a28(puVar3);
    puVar3 = puVar3 + 3;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}


