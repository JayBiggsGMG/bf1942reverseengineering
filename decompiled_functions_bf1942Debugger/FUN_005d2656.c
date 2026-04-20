/*
 * Program: BF1942_r.exe
 * Function: FUN_005d2656
 * Entry: 005d2656
 * Naming: address-based
 */


void FUN_005d2656(uint *param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  
  iVar3 = *(int *)(in_ECX + 0x3c);
  if ((*(byte *)(iVar3 + 4) & 1) != 0) {
    return;
  }
  iVar6 = *(int *)(in_ECX + 0x28);
  uVar4 = iVar6 + 1U & 0xf;
  *(uint *)(in_ECX + 0x28) = uVar4;
  iVar5 = uVar4 * 0x2c;
  puVar1 = (undefined4 *)(iVar5 + 0x10 + *(int *)(in_ECX + 0x50));
  *puVar1 = *(undefined4 *)(iVar3 + 0x11c);
  puVar1[1] = *(undefined4 *)(iVar3 + 0x120);
  puVar1[2] = *(undefined4 *)(iVar3 + 0x124);
  iVar6 = iVar6 * 0x2c;
  fVar7 = (float10)180.0;
  if (*(float *)(*(int *)(in_ECX + 0x50) + 0x10 + iVar5) !=
      *(float *)(iVar6 + 0x10 + *(int *)(in_ECX + 0x50))) {
    *param_1 = *param_1 | 1;
    pfVar2 = (float *)(iVar5 + 0x10 + *(int *)(in_ECX + 0x50));
    if ((float10)*pfVar2 <= fVar7) {
      if (-180.0 <= *pfVar2) goto LAB_005d2711;
      iVar3 = FUN_00921ea8();
      fVar8 = (float10)iVar3 * extraout_ST0_00 + (float10)*pfVar2;
      fVar7 = extraout_ST0_00;
    }
    else {
      iVar3 = FUN_00921ea8();
      fVar8 = (float10)*pfVar2 - (float10)iVar3 * extraout_ST0;
      fVar7 = extraout_ST0;
    }
    *pfVar2 = (float)fVar8;
  }
LAB_005d2711:
  if (*(float *)(*(int *)(in_ECX + 0x50) + 0x14 + iVar5) !=
      *(float *)(iVar6 + 0x14 + *(int *)(in_ECX + 0x50))) {
    *param_1 = *param_1 | 2;
    pfVar2 = (float *)(iVar5 + 0x14 + *(int *)(in_ECX + 0x50));
    if ((float10)*pfVar2 <= fVar7) {
      if (-180.0 <= *pfVar2) goto LAB_005d2781;
      iVar3 = FUN_00921ea8();
      fVar8 = (float10)iVar3 * extraout_ST0_02 + (float10)*pfVar2;
      fVar7 = extraout_ST0_02;
    }
    else {
      iVar3 = FUN_00921ea8();
      fVar8 = (float10)*pfVar2 - (float10)iVar3 * extraout_ST0_01;
      fVar7 = extraout_ST0_01;
    }
    *pfVar2 = (float)fVar8;
  }
LAB_005d2781:
  if (*(float *)(*(int *)(in_ECX + 0x50) + 0x18 + iVar5) !=
      *(float *)(iVar6 + 0x18 + *(int *)(in_ECX + 0x50))) {
    *param_1 = *param_1 | 4;
    pfVar2 = (float *)(iVar5 + 0x18 + *(int *)(in_ECX + 0x50));
    if ((float10)*pfVar2 <= fVar7) {
      if (-180.0 <= *pfVar2) goto LAB_005d27e8;
      iVar3 = FUN_00921ea8();
      fVar7 = (float10)iVar3 * extraout_ST0_04 + (float10)*pfVar2;
    }
    else {
      iVar3 = FUN_00921ea8();
      fVar7 = (float10)*pfVar2 - (float10)iVar3 * extraout_ST0_03;
    }
    *pfVar2 = (float)fVar7;
  }
LAB_005d27e8:
  iVar3 = *(int *)(in_ECX + 0x3c);
  puVar1 = (undefined4 *)(iVar5 + 4 + *(int *)(in_ECX + 0x50));
  *puVar1 = *(undefined4 *)(iVar3 + 0x128);
  puVar1[1] = *(undefined4 *)(iVar3 + 300);
  puVar1[2] = *(undefined4 *)(iVar3 + 0x130);
  if (*(float *)(*(int *)(in_ECX + 0x50) + 4 + iVar5) !=
      *(float *)(iVar6 + 4 + *(int *)(in_ECX + 0x50))) {
    *param_1 = *param_1 | 8;
  }
  if (*(float *)(*(int *)(in_ECX + 0x50) + 8 + iVar5) !=
      *(float *)(iVar6 + 8 + *(int *)(in_ECX + 0x50))) {
    *param_1 = *param_1 | 0x10;
  }
  if (*(float *)(*(int *)(in_ECX + 0x50) + 0xc + iVar5) !=
      *(float *)(iVar6 + 0xc + *(int *)(in_ECX + 0x50))) {
    *param_1 = *param_1 | 0x20;
  }
  *(undefined4 *)(iVar5 + 0x1c + *(int *)(in_ECX + 0x50)) =
       *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x144);
  if (*(float *)(*(int *)(in_ECX + 0x50) + 0x1c + iVar5) !=
      *(float *)(iVar6 + 0x1c + *(int *)(in_ECX + 0x50))) {
    *param_1 = *param_1 | 0x40;
  }
  return;
}


