/*
 * Program: BF1942_r.exe
 * Function: FUN_007527a6
 * Entry: 007527a6
 * Naming: address-based
 */


void FUN_007527a6(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined4 local_90 [16];
  undefined1 local_50 [16];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (*(float *)(in_ECX + 0x70) != 0.0) {
    puVar7 = (undefined4 *)(in_ECX + 0xa0);
    puVar8 = local_90;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_007526bf();
    pfVar5 = (float *)(**(code **)(*DAT_00c54454 + 0x5c))();
    local_40 = *pfVar5;
    local_3c = pfVar5[1];
    local_38 = pfVar5[2];
    FUN_00576dd8(&local_40);
    fVar1 = *(float *)(in_ECX + 0x70);
    fVar2 = *(float *)(*(int *)(in_ECX + 0x18) + 0x15c);
    fVar3 = local_40 * fVar1 * fVar2;
    fVar4 = local_3c * fVar1 * fVar2;
    fVar2 = local_38 * fVar1 * fVar2;
    local_14 = fVar3 + *(float *)(in_ECX + 100);
    local_10 = fVar4 + *(float *)(in_ECX + 0x68);
    local_c = fVar2 + *(float *)(in_ECX + 0x6c);
    local_8 = 0x3f800000;
    local_34 = (*(float *)(in_ECX + 100) - fVar3) * *(float *)(in_ECX + 0x74);
    local_30 = (*(float *)(in_ECX + 0x68) - fVar4) * *(float *)(in_ECX + 0x78);
    local_2c = (*(float *)(in_ECX + 0x6c) - fVar2) * *(float *)(in_ECX + 0x7c);
    local_28 = 0x3f800000;
    local_24 = local_14 * *(float *)(in_ECX + 0x74);
    local_20 = local_10 * *(float *)(in_ECX + 0x78);
    local_1c = local_c * *(float *)(in_ECX + 0x7c);
    local_18 = 1.0;
    pfVar5 = (float *)FUN_006a40ff(local_50,&local_24);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    local_18 = pfVar5[3];
    fVar9 = (float10)FUN_006a39da();
    fVar9 = (float10)thunk_FUN_004273e3((float)fVar9);
    *(float *)(in_ECX + 0x138) = local_14;
    *(float *)(in_ECX + 0x13c) = local_10;
    *(float *)(in_ECX + 0x140) = local_c;
    *(undefined4 *)(in_ECX + 0x144) = local_8;
    *(float *)(in_ECX + 0x148) = (float)((float10)1 / fVar9);
    *(undefined4 *)(in_ECX + 0x14c) = 0;
    *(undefined4 *)(in_ECX + 0x150) = 0;
    *(undefined4 *)(in_ECX + 0x154) = 0;
  }
  return;
}


