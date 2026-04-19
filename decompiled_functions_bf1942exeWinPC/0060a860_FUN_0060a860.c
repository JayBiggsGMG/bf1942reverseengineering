// Function: FUN_0060a860
// Address: 0060a860


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0060a860(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float10 extraout_ST0;
  float local_8c;
  int *local_84;
  undefined1 auStack_80 [16];
  int iStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_54;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_c;
  
  if (*(undefined4 **)(param_1 + 0x7c) == (undefined4 *)0x0) {
    local_84 = (int *)0x0;
  }
  else {
    local_84 = (int *)**(undefined4 **)(param_1 + 0x7c);
  }
  if ((_DAT_009c9650 & 1) == 0) {
    _DAT_009c9650 = _DAT_009c9650 | 1;
    _DAT_009c9644 = 0;
    _DAT_009c9648 = 0.0;
  }
  *(float *)(param_1 + 0x90) = param_2;
  local_8c = -1.0;
  *(double *)(param_1 + 0x88) = (double)(param_2 + (float)*(double *)(param_1 + 0x88));
  _DAT_009c962c = 999999.0;
  _DAT_009c9630 = 999999.0;
  _DAT_009c9634 = 999999.0;
  _DAT_009c9638 = -999999.0;
  _DAT_009c963c = -999999.0;
  _DAT_009c9640 = -999999.0;
  DAT_009c964c = '\x01';
  if (local_84 != *(int **)(param_1 + 0x7c)) {
    do {
      pfVar3 = (float *)local_84[2];
      fVar11 = (float)(**(code **)(*DAT_009a99d4 + 0x150))();
      if (pfVar3[0x29] == fVar11) {
        *(double *)(pfVar3 + 4) = (double)(param_2 + (float)*(double *)(pfVar3 + 4));
        *(double *)(pfVar3 + 6) = (double)(param_2 + (float)*(double *)(pfVar3 + 6));
      }
      if (*(double *)(param_1 + 0x88) < *(double *)(pfVar3 + 6)) {
        iVar12 = FUN_00804af0();
        iStack_70 = iVar12 * 4 + 8;
        iStack_34 = iVar12 * 4;
        fVar11 = (float)(extraout_ST0 - (float10)iVar12);
        fStack_6c = _DAT_008c53c8 - fVar11;
        fVar6 = (fStack_6c * *(float *)(*(int *)(param_1 + 8) + 0x98 + iStack_34) +
                fVar11 * *(float *)(*(int *)(param_1 + 8) + 0x94 + iStack_70)) * pfVar3[0x23];
        pfVar3[0x1a] = fVar6;
        iVar12 = *(int *)(param_1 + 8) + 0x694;
        fVar6 = (fStack_6c * *(float *)(iStack_34 + 4 + iVar12) +
                fVar11 * *(float *)(iStack_70 + iVar12)) * pfVar3[0x24] * fVar6;
        pfVar3[0x19] = fVar6;
        if (((local_8c < fVar6) || (local_8c < pfVar3[0x1a])) &&
           (local_8c = fVar6, fVar6 <= pfVar3[0x1a])) {
          local_8c = pfVar3[0x1a];
        }
        iVar12 = *(int *)(param_1 + 8);
        fStack_64 = (fStack_6c * *(float *)(iVar12 + 0x240 + iStack_34) +
                    fVar11 * *(float *)(iVar12 + 0x23c + iStack_70)) * pfVar3[8] * _DAT_00914c10;
        pfVar13 = (float *)(**(code **)(*DAT_0097d770 + 0x1c))(auStack_80);
        fVar6 = pfVar3[9];
        fStack_c = pfVar3[2] - pfVar13[2];
        fStack_24 = (*pfVar3 - *pfVar13) * fVar6;
        fVar11 = fStack_6c * *(float *)(iVar12 + 1000 + iStack_34) +
                 fVar11 * *(float *)(iVar12 + 0x3e4 + iStack_70);
        fStack_30 = fStack_24 * fVar11;
        fStack_2c = (pfVar3[1] - pfVar13[1]) * fVar6 * fVar11;
        fStack_64 = fStack_64 - fStack_2c;
        fStack_60 = -(fStack_c * fVar6 * fVar11);
        fStack_38 = fStack_60 * param_2;
        fStack_54 = fStack_38 * _DAT_008c4220;
        fStack_4c = -fStack_30 * param_2 * _DAT_008c4220 + *pfVar3;
        fStack_48 = fStack_64 * param_2 * _DAT_008c4220 + pfVar3[1];
        fStack_44 = fStack_54 + pfVar3[2];
        pfVar13 = pfVar3 + 10;
        *pfVar13 = fStack_4c * param_2 + *pfVar13;
        pfVar3[0xb] = fStack_48 * param_2 + pfVar3[0xb];
        pfVar3[0xc] = fStack_44 * param_2 + pfVar3[0xc];
        *pfVar3 = -fStack_30 * param_2 + *pfVar3;
        pfVar3[1] = fStack_64 * param_2 + pfVar3[1];
        pfVar3[2] = fStack_38 + pfVar3[2];
        if (*(char *)(*(int *)(param_1 + 8) + 0x3b) != '\0') {
          *pfVar13 = *(float *)(param_1 + 0x94);
          pfVar3[0xb] = *(float *)(param_1 + 0x98);
          pfVar3[0xc] = *(float *)(param_1 + 0x9c);
        }
        FUN_00537890(pfVar13);
        local_84 = (int *)*local_84;
      }
      else {
        if (local_84[2] != 0) {
          (**(code **)(*DAT_009c95fc + 0x18))(local_84[2]);
        }
        piVar4 = (int *)*local_84;
        if (local_84 != *(int **)(param_1 + 0x7c)) {
          *(int **)local_84[1] = piVar4;
          *(int *)(*local_84 + 4) = local_84[1];
          FUN_0045bb60(local_84);
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
        }
        DAT_009c9604 = DAT_009c9604 + -1;
        local_84 = piVar4;
      }
    } while (local_84 != *(int **)(param_1 + 0x7c));
  }
  puVar5 = *(undefined4 **)(param_1 + 0x7c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)0x0;
  }
  else {
    puVar14 = (undefined4 *)*puVar5;
  }
  if (puVar14 != puVar5) {
    local_8c = local_8c * _DAT_008c4220;
    _DAT_009c962c = _DAT_009c962c - local_8c;
    _DAT_009c9630 = _DAT_009c9630 - local_8c;
    _DAT_009c9634 = _DAT_009c9634 - local_8c;
    _DAT_009c9638 = _DAT_009c9638 + local_8c;
    _DAT_009c963c = _DAT_009c963c + local_8c;
    _DAT_009c9640 = _DAT_009c9640 + local_8c;
    *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
    pfVar13 = (float *)FUN_005ae940(auStack_80);
    pfVar3 = (float *)(param_1 + 100);
    *pfVar3 = *pfVar13;
    *(float *)(param_1 + 0x68) = pfVar13[1];
    *(float *)(param_1 + 0x6c) = pfVar13[2];
    fVar11 = _DAT_009c9638 - *pfVar3;
    fVar6 = _DAT_009c963c - *(float *)(param_1 + 0x68);
    fVar7 = _DAT_009c9640 - *(float *)(param_1 + 0x6c);
    fStack_68 = _DAT_009c962c - *pfVar3;
    fStack_64 = _DAT_009c9630 - *(float *)(param_1 + 0x68);
    fStack_60 = _DAT_009c9634 - *(float *)(param_1 + 0x6c);
    *(float *)(param_1 + 0xc) = fStack_68;
    *(float *)(param_1 + 0x10) = fStack_64;
    *(float *)(param_1 + 0x14) = fStack_60;
    *(float *)(param_1 + 0x18) = fVar11;
    *(float *)(param_1 + 0x1c) = fVar6;
    *(float *)(param_1 + 0x20) = fVar7;
    *(undefined1 *)(param_1 + 0x2c) = 1;
    if (*(char *)(param_1 + 0x2c) != '\0') {
      FUN_005ae9a0();
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
    if (*(char *)(*(int *)(param_1 + 8) + 0x5d3) != '\0') {
      fVar11 = *(float *)(DAT_009abf5c + 0x3c);
      fVar6 = *(float *)(DAT_009abf5c + 0x40);
      fVar7 = *(float *)(DAT_009abf5c + 0x44);
      FUN_0040e2d0();
      if (DAT_009c964c != '\0') {
        FUN_005ae9a0();
      }
      iVar12 = *(int *)(param_1 + 8);
      fVar8 = *(float *)(iVar12 + 0x614);
      fVar9 = fVar11 * _DAT_009c9648 * fVar8;
      fVar10 = fVar6 * _DAT_009c9648 * fVar8;
      fVar8 = fVar7 * _DAT_009c9648 * fVar8;
      fVar11 = *pfVar3;
      fVar6 = *(float *)(param_1 + 0x68);
      fVar7 = *(float *)(param_1 + 0x6c);
      fVar1 = *(float *)(param_1 + 0x68);
      fVar2 = *(float *)(param_1 + 0x6c);
      *(float *)(iVar12 + 0x5d4) = *pfVar3 - fVar9;
      *(float *)(iVar12 + 0x5d8) = fVar1 - fVar10;
      *(float *)(iVar12 + 0x5dc) = fVar2 - fVar8;
      *(undefined4 *)(iVar12 + 0x5e0) = 0x3f800000;
      iVar12 = *(int *)(param_1 + 8);
      fVar1 = _DAT_008c53c8 / (_DAT_009c963c - _DAT_009c9630);
      fVar2 = _DAT_009c9640 - _DAT_009c9634;
      *(float *)(iVar12 + 0x604) = _DAT_008c53c8 / (_DAT_009c9638 - _DAT_009c962c);
      *(float *)(iVar12 + 0x608) = fVar1;
      *(float *)(iVar12 + 0x60c) = _DAT_008c53c8 / fVar2;
      *(undefined4 *)(iVar12 + 0x610) = 0x3f800000;
      iVar12 = *(int *)(param_1 + 8);
      fVar11 = (fVar9 + fVar11) * *(float *)(iVar12 + 0x604) -
               *(float *)(iVar12 + 0x5d4) * *(float *)(iVar12 + 0x604);
      fVar6 = (fVar10 + fVar6) * *(float *)(iVar12 + 0x608) -
              *(float *)(iVar12 + 0x5d8) * *(float *)(iVar12 + 0x608);
      fVar7 = (fVar8 + fVar7) * *(float *)(iVar12 + 0x60c) -
              *(float *)(iVar12 + 0x5dc) * *(float *)(iVar12 + 0x60c);
      *(float *)(iVar12 + 0x610) =
           _DAT_008c53c8 / SQRT(fVar11 * fVar11 + fVar6 * fVar6 + fVar7 * fVar7);
    }
  }
  return;
}


