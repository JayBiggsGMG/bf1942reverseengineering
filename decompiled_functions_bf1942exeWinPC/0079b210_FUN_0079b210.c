// Function: FUN_0079b210
// Address: 0079b210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0079b210(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_10;
  uint local_c;
  uint *local_4;
  
  fVar3 = ABS(*param_1);
  iVar8 = FUN_00804af0();
  uVar2 = iVar8 * 2 + 1;
  local_10 = 1;
  if (0 < (int)uVar2) {
    local_10 = uVar2;
  }
  local_c = local_10;
  FUN_0079b1b0(local_10 * local_10);
  if ((int)uVar2 < 2) {
    *local_4 = *local_4 | 1;
  }
  else {
    uVar11 = 0;
    fVar4 = (float)((int)uVar2 / 2) + _DAT_008c4220;
    if (uVar2 != 0) {
      do {
        uVar10 = 0;
        if (3 < (int)uVar2) {
          fVar5 = (float)(int)uVar11;
          if ((int)uVar11 < 0) {
            fVar5 = fVar5 + _DAT_008c40a0;
          }
          fVar5 = (fVar5 + _DAT_008c4220) - fVar4;
          fVar5 = fVar5 * fVar5;
          fVar7 = fVar3 * fVar3;
          uVar9 = uVar10;
          do {
            fVar6 = (float)(int)uVar9;
            if ((int)uVar9 < 0) {
              fVar6 = fVar6 + _DAT_008c40a0;
            }
            fVar6 = (fVar6 + _DAT_008c4220) - fVar4;
            fVar6 = fVar6 * fVar6 + fVar5;
            if (fVar6 < fVar7 != (fVar6 == fVar7)) {
              uVar10 = uVar11 * local_10 + uVar9;
              local_4[uVar10 >> 5] = local_4[uVar10 >> 5] | 1 << ((byte)uVar10 & 0x1f);
            }
            fVar6 = (float)(int)(uVar9 + 1);
            if ((int)(uVar9 + 1) < 0) {
              fVar6 = fVar6 + _DAT_008c40a0;
            }
            fVar6 = (fVar6 + _DAT_008c4220) - fVar4;
            fVar6 = fVar6 * fVar6 + fVar5;
            if (fVar6 < fVar7 != (fVar6 == fVar7)) {
              uVar10 = uVar11 * local_10 + 1 + uVar9;
              local_4[uVar10 >> 5] = local_4[uVar10 >> 5] | 1 << ((byte)uVar10 & 0x1f);
            }
            fVar6 = (float)(int)(uVar9 + 2);
            if ((int)(uVar9 + 2) < 0) {
              fVar6 = fVar6 + _DAT_008c40a0;
            }
            fVar6 = (fVar6 + _DAT_008c4220) - fVar4;
            fVar6 = fVar6 * fVar6 + fVar5;
            if (fVar6 < fVar7 != (fVar6 == fVar7)) {
              uVar10 = uVar11 * local_10 + 2 + uVar9;
              local_4[uVar10 >> 5] = local_4[uVar10 >> 5] | 1 << ((byte)uVar10 & 0x1f);
            }
            fVar6 = (float)(int)(uVar9 + 3);
            if ((int)(uVar9 + 3) < 0) {
              fVar6 = fVar6 + _DAT_008c40a0;
            }
            fVar6 = (fVar6 + _DAT_008c4220) - fVar4;
            fVar6 = fVar6 * fVar6 + fVar5;
            if (fVar6 < fVar7 != (fVar6 == fVar7)) {
              uVar10 = uVar11 * local_10 + 3 + uVar9;
              local_4[uVar10 >> 5] = local_4[uVar10 >> 5] | 1 << ((byte)uVar10 & 0x1f);
            }
            uVar10 = uVar9 + 4;
            uVar1 = uVar9 + 7;
            uVar9 = uVar10;
          } while (uVar1 < uVar2);
        }
        if (uVar10 < uVar2) {
          fVar5 = (float)(int)uVar11;
          if ((int)uVar11 < 0) {
            fVar5 = fVar5 + _DAT_008c40a0;
          }
          fVar5 = (fVar5 + _DAT_008c4220) - fVar4;
          do {
            fVar7 = (float)(int)uVar10;
            if ((int)uVar10 < 0) {
              fVar7 = fVar7 + _DAT_008c40a0;
            }
            fVar7 = (fVar7 + _DAT_008c4220) - fVar4;
            fVar7 = fVar7 * fVar7 + fVar5 * fVar5;
            if (fVar7 < fVar3 * fVar3 != (fVar7 == fVar3 * fVar3)) {
              uVar9 = uVar11 * local_10 + uVar10;
              local_4[uVar9 >> 5] = local_4[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar2);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar2);
    }
  }
  FUN_007bea30(param_2);
  FUN_007c3290(param_3,param_4,&local_10,param_1 + 0x48,param_1 + 0x46,2,param_5,param_6,
               *(undefined1 *)(param_1 + 1));
  FUN_007bea70(param_2);
  FUN_007beab0(param_2);
  FUN_0045bb60(local_4);
  return;
}


