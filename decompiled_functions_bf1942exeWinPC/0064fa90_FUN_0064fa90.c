// Function: FUN_0064fa90
// Address: 0064fa90


void __fastcall FUN_0064fa90(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float local_2c;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x50);
    uVar5 = *puVar4;
    uVar6 = puVar4[1];
    uVar7 = puVar4[2];
    uVar17 = 0;
    local_2c = 0.0;
    if (*(int *)(param_1 + 0x54) != 0) {
      pfVar9 = (float *)FUN_0040caf0(0);
      pfVar10 = (float *)FUN_0040caf0(1);
      pfVar11 = (float *)FUN_0040caf0(2);
      pfVar12 = (float *)FUN_0040caf0(0);
      pfVar13 = (float *)FUN_0040caf0(1);
      pfVar14 = (float *)FUN_0040caf0(2);
      iVar16 = 0;
      do {
        fVar1 = *(float *)(*(int *)(param_1 + 0x50) + iVar16);
        iVar15 = *(int *)(param_1 + 0x50) + iVar16;
        fVar2 = *(float *)(iVar15 + 4);
        fVar3 = *(float *)(iVar15 + 8);
        fVar8 = *pfVar9;
        if (fVar1 <= *pfVar9) {
          fVar8 = fVar1;
        }
        *pfVar9 = fVar8;
        fVar8 = *pfVar10;
        if (fVar2 <= *pfVar10) {
          fVar8 = fVar2;
        }
        *pfVar10 = fVar8;
        fVar8 = *pfVar11;
        if (fVar3 <= *pfVar11) {
          fVar8 = fVar3;
        }
        *pfVar11 = fVar8;
        fVar8 = *pfVar12;
        if (*pfVar12 < fVar1) {
          fVar8 = fVar1;
        }
        *pfVar12 = fVar8;
        fVar8 = *pfVar13;
        if (*pfVar13 < fVar2) {
          fVar8 = fVar2;
        }
        *pfVar13 = fVar8;
        fVar8 = *pfVar14;
        if (*pfVar14 < fVar3) {
          fVar8 = fVar3;
        }
        *pfVar14 = fVar8;
        fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
        if (local_2c < fVar1) {
          local_2c = fVar1;
        }
        uVar17 = uVar17 + 1;
        iVar16 = iVar16 + 0x10;
      } while (uVar17 < *(uint *)(param_1 + 0x54));
    }
    *(float *)(param_1 + 0x4c) = local_2c;
    *(undefined4 *)(param_1 + 0x28) = uVar5;
    *(undefined4 *)(param_1 + 0x2c) = uVar6;
    *(undefined4 *)(param_1 + 0x30) = uVar7;
    *(undefined4 *)(param_1 + 0x34) = uVar5;
    *(undefined4 *)(param_1 + 0x38) = uVar6;
    *(undefined4 *)(param_1 + 0x3c) = uVar7;
    *(undefined1 *)(param_1 + 0x48) = 1;
  }
  return;
}


