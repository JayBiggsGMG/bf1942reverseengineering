// Function: FUN_0061a4b0
// Address: 0061a4b0


void __fastcall FUN_0061a4b0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)(param_1 + 0x174);
  iVar4 = 8;
  *(float *)(param_1 + 0x114) =
       *(float *)(param_1 + 8) * *(float *)(param_1 + 0x10c) - *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0x118) =
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x10c) - *(float *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x10c);
  *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x114);
  fVar1 = -*(float *)(param_1 + 0x118);
  *(float *)(param_1 + 0x124) = fVar1;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x10c);
  fVar2 = -*(float *)(param_1 + 0x114);
  *(float *)(param_1 + 300) = fVar2;
  *(float *)(param_1 + 0x130) = *(float *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x10c);
  *(float *)(param_1 + 0x13c) = fVar1;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x10c);
  *(float *)(param_1 + 0x138) = fVar2;
  *(float *)(param_1 + 0x144) =
       *(float *)(param_1 + 0x110) * *(float *)(param_1 + 8) - *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0x148) =
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x110);
  *(float *)(param_1 + 0x150) = *(float *)(param_1 + 0x144);
  fVar1 = -*(float *)(param_1 + 0x148);
  *(float *)(param_1 + 0x154) = fVar1;
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x110);
  fVar2 = -*(float *)(param_1 + 0x144);
  *(float *)(param_1 + 0x15c) = fVar2;
  *(float *)(param_1 + 0x160) = *(float *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x110);
  *(float *)(param_1 + 0x168) = fVar2;
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_1 + 0x110);
  *(float *)(param_1 + 0x16c) = fVar1;
  do {
    *puVar3 = puVar3[-0x18];
    puVar3[1] = puVar3[-0x17];
    puVar3[2] = puVar3[-0x16];
    FUN_0054f260(puVar3);
    puVar3 = puVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


