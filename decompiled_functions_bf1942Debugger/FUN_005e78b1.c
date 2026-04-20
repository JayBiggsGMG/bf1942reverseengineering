/*
 * Program: BF1942_r.exe
 * Function: FUN_005e78b1
 * Entry: 005e78b1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e78b1(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int in_ECX;
  int *piVar11;
  int iVar12;
  ushort uVar13;
  float10 fVar14;
  float local_2c;
  int *local_28;
  float local_24;
  int *local_20;
  float local_1c;
  int *local_18;
  float local_14;
  undefined4 *local_10;
  int *local_c;
  float local_8;
  
  _DAT_00c4cc00 = _DAT_00c4cc00 + 1;
  fVar1 = *(float *)(param_1 + 0x18) - *(float *)(in_ECX + 0x5c);
  fVar3 = *(float *)(param_1 + 0x20) - *(float *)(in_ECX + 0x60);
  fVar2 = *(float *)(param_1 + 0x24) + *(float *)(in_ECX + 100);
  if (fVar2 * fVar2 < fVar1 * fVar1 + fVar3 * fVar3) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24);
  local_14 = *(float *)(param_1 + 0x18) - *(float *)(in_ECX + 0x30);
  fVar5 = *(float *)(param_1 + 0x20) - *(float *)(in_ECX + 0x38);
  fVar4 = local_14 * *(float *)(in_ECX + 0x54) + fVar5 * *(float *)(in_ECX + 0x58);
  fVar3 = (fVar4 * *(float *)(in_ECX + 0x54) + *(float *)(in_ECX + 0x30)) -
          *(float *)(param_1 + 0x18);
  fVar2 = (fVar4 * *(float *)(in_ECX + 0x58) + *(float *)(in_ECX + 0x38)) -
          *(float *)(param_1 + 0x20);
  if (fVar1 < fVar3 * fVar3 +
              -*(float *)(param_1 + 0x1c) * -*(float *)(param_1 + 0x1c) + fVar2 * fVar2) {
    return;
  }
  if (0.0 <= fVar4) {
    if (fVar4 <= *(float *)(in_ECX + 100) + *(float *)(in_ECX + 100)) goto LAB_005e79c0;
    fVar3 = *(float *)(param_1 + 0x18) - *(float *)(in_ECX + 0x3c);
    fVar2 = *(float *)(param_1 + 0x20) - *(float *)(in_ECX + 0x44);
    fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
    uVar13 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(fVar2 == fVar1) << 0xe;
  }
  else {
    fVar2 = local_14 * local_14 + fVar5 * fVar5;
    uVar13 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(fVar2 == fVar1) << 0xe;
  }
  if (uVar13 == 0) {
    return;
  }
LAB_005e79c0:
  local_10 = *(undefined4 **)(param_1 + 0x2c);
  if (local_10 != (undefined4 *)0x0) goto LAB_005e7b42;
  do {
    if (local_10 == *(undefined4 **)(param_1 + 0x2c)) {
      piVar11 = (int *)(param_1 + 8);
      if (*piVar11 != 0) {
        iVar12 = 4;
        do {
          if (*(int *)*piVar11 != 0) {
            FUN_005e78b1((int *)*piVar11);
          }
          piVar11 = piVar11 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
      return;
    }
    if (*(int *)(local_10[2] + 0x10) != *(int *)(in_ECX + 0x70)) {
      *(int *)(local_10[2] + 0x10) = *(int *)(in_ECX + 0x70);
      piVar11 = *(int **)(local_10[2] + 0xc);
      local_c = piVar11;
      fVar14 = (float10)(**(code **)(*piVar11 + 0x44))();
      local_8 = (float)(fVar14 * fVar14);
      iVar12 = (**(code **)(*piVar11 + 0x3c))();
      fVar1 = *(float *)(iVar12 + 0x30);
      fVar2 = *(float *)(iVar12 + 0x34);
      fVar3 = *(float *)(iVar12 + 0x38);
      fVar4 = fVar1 - *(float *)(in_ECX + 0x30);
      fVar6 = fVar2 - *(float *)(in_ECX + 0x34);
      fVar5 = fVar3 - *(float *)(in_ECX + 0x38);
      if (local_8 <= fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5) {
        fVar7 = fVar1 - *(float *)(in_ECX + 0x3c);
        fVar9 = fVar2 - *(float *)(in_ECX + 0x40);
        fVar8 = fVar3 - *(float *)(in_ECX + 0x44);
        fVar4 = fVar4 * *(float *)(in_ECX + 0x48) +
                fVar6 * *(float *)(in_ECX + 0x4c) + fVar5 * *(float *)(in_ECX + 0x50);
        if (fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8 < local_8) {
          local_20 = local_c;
          pfVar10 = &local_24;
          local_24 = fVar4;
        }
        else {
          if ((fVar4 < 0.0) ||
             (fVar1 = (fVar4 * *(float *)(in_ECX + 0x48) + *(float *)(in_ECX + 0x30)) - fVar1,
             fVar2 = (fVar4 * *(float *)(in_ECX + 0x4c) + *(float *)(in_ECX + 0x34)) - fVar2,
             fVar3 = (fVar4 * *(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x38)) - fVar3,
             local_8 <= fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1)) goto LAB_005e7b42;
          local_28 = local_c;
          pfVar10 = &local_2c;
          local_2c = fVar4;
        }
      }
      else {
        local_18 = local_c;
        pfVar10 = &local_1c;
        local_1c = fVar4 * *(float *)(in_ECX + 0x48) +
                   fVar6 * *(float *)(in_ECX + 0x4c) + fVar5 * *(float *)(in_ECX + 0x50);
      }
      FUN_005e782a(pfVar10);
    }
LAB_005e7b42:
    local_10 = (undefined4 *)*local_10;
  } while( true );
}


