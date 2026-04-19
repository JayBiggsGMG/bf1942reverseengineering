// Function: FUN_00791c70
// Address: 00791c70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00791c70(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float10 fVar9;
  undefined4 uVar10;
  float *local_c;
  float local_8;
  float local_4;
  
  local_c = (float *)0x0;
  bVar3 = false;
  FUN_0072e450();
  FUN_0074f970();
  uVar10 = *(undefined4 *)(param_1 + 0x214);
  FUN_0072e450(uVar10);
  fVar5 = (float)FUN_0072e480(uVar10);
  if (fVar5 != 0.0) {
    iVar2 = *(int *)(param_1 + 4);
    FUN_00735400(*(undefined4 *)(iVar2 + 0x2c + *(int *)(iVar2 + 0x40) * 4),
                 *(undefined4 *)(iVar2 + 0x34 + *(int *)(iVar2 + 0x40) * 4),
                 *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x10),*(undefined4 *)(param_1 + 0x214))
    ;
    pfVar8 = *(float **)(param_1 + 300);
    if (pfVar8 == *(float **)(param_1 + 0x130)) {
      return;
    }
    do {
      if (pfVar8[4] == fVar5) {
        local_c = pfVar8;
        FUN_00791a60(&local_c);
      }
      pfVar8 = pfVar8 + 5;
    } while (pfVar8 != *(float **)(param_1 + 0x130));
    return;
  }
  pfVar8 = *(float **)(param_1 + 300);
  if (pfVar8 != *(float **)(param_1 + 0x130)) {
    do {
      iVar2 = *(int *)(param_1 + 4);
      fVar9 = (float10)FUN_00735400(*(undefined4 *)(iVar2 + 0x2c + *(int *)(iVar2 + 0x40) * 4),
                                    *(undefined4 *)(iVar2 + 0x34 + *(int *)(iVar2 + 0x40) * 4),
                                    *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x10),
                                    *(undefined4 *)(param_1 + 0x214));
      pfVar8[1] = (float)fVar9;
      if (pfVar8[1] < _DAT_008c41ac) {
        pfVar8[1] = 0.0;
      }
      if (pfVar8[1] == _DAT_008c41ac) {
        fVar5 = _DAT_008c41ac;
        if (*pfVar8 == _DAT_008c41ac) {
          fVar5 = _DAT_008c53c8;
        }
      }
      else {
        fVar5 = *pfVar8 / pfVar8[1];
      }
      if ((fVar5 < (float)_DAT_00939030 != (fVar5 == (float)_DAT_00939030)) ||
         ((float)_DAT_00939028 <= fVar5)) {
        bVar3 = true;
      }
      pfVar8 = pfVar8 + 5;
    } while (pfVar8 != *(float **)(param_1 + 0x130));
    if (bVar3) goto LAB_00791e35;
  }
  piVar1 = DAT_00a89fb0;
  iVar2 = *(int *)(param_1 + 0x138);
  local_8 = (float)*(int *)(iVar2 + 0xc);
  local_4 = *(float *)(*(int *)(iVar2 + 0x10) + 0x20);
  fVar9 = (float10)_CIpow();
  local_4 = (float)((((float10)_DAT_008c4220 - fVar9) + ((float10)_DAT_008c4220 - fVar9) +
                    (float10)_DAT_008c53c8) * (float10)local_4);
  fVar9 = (float10)(**(code **)(*piVar1 + 4))();
  if (fVar9 - (float10)*(float *)(iVar2 + 8) < (float10)local_4) {
    return;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x138) + 0xc);
  *piVar1 = *piVar1 + 1;
LAB_00791e35:
  puVar7 = *(undefined4 **)(param_1 + 300);
  if (puVar7 != *(undefined4 **)(param_1 + 0x130)) {
    do {
      *puVar7 = puVar7[1];
      fVar5 = (float)puVar7[1];
      if ((float)puVar7[1] <= _DAT_008c41ac) {
        fVar5 = _DAT_008c41ac;
      }
      local_c = (float *)(fVar5 + (float)local_c);
      puVar7 = puVar7 + 5;
    } while (puVar7 != *(undefined4 **)(param_1 + 0x130));
  }
  uVar6 = FUN_004f56f0();
  local_4 = (float)(((int)(uVar6 | 0x80) >> 7) + 1);
  fVar5 = (float)(int)local_4 * (float)local_c * _DAT_008ea534;
  for (local_c = *(float **)(param_1 + 300); local_c != *(float **)(param_1 + 0x130);
      local_c = local_c + 5) {
    fVar4 = *local_c;
    if (*local_c <= _DAT_008c41ac) {
      fVar4 = _DAT_008c41ac;
    }
    fVar5 = fVar5 - fVar4;
    if (fVar5 < _DAT_008c41ac != (fVar5 == _DAT_008c41ac)) break;
  }
  if (local_c == *(float **)(param_1 + 0x130)) {
    local_c = local_c + -5;
  }
  FUN_00791a60(&local_c);
  return;
}


