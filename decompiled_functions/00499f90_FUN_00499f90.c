// Function: FUN_00499f90
// Address: 00499f90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00499f90(int param_1,char *param_2)

{
  float fVar1;
  double dVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  float10 fVar14;
  uint local_1c [7];
  
  if (*(int *)(param_1 + 0x44) == 0) {
    return 0;
  }
  uVar8 = *(uint *)(param_1 + 0x40);
  if (*(uint *)(param_1 + 0x3c) <= uVar8) {
    uVar8 = uVar8 - *(uint *)(param_1 + 0x3c);
  }
  puVar11 = *(uint **)(*(int *)(param_1 + 0x38) + uVar8 * 4);
  puVar13 = local_1c;
  for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar13 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar13 = puVar13 + 1;
  }
  *(char *)puVar13 = (char)*puVar11;
  for (uVar8 = 0;
      (iVar9 = *(int *)(param_1 + 0x4c), iVar9 != 0 &&
      (uVar8 < (uint)(*(int *)(param_1 + 0x50) - iVar9 >> 2))); uVar8 = uVar8 + 1) {
    bVar6 = (**(code **)(**(int **)(iVar9 + uVar8 * 4) + 0xc))();
    if ((1 << (bVar6 & 0x1f) & local_1c[3] >> 0x19 & 0x3f) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x4c) + uVar8 * 4) + 0x18))(local_1c,param_2);
    }
  }
  if (*param_2 != '\0') {
    *(float *)(param_1 + 0x90 + *(int *)(param_1 + 0x110) * 4) =
         (float)*(int *)(param_1 + 0x148) * _DAT_008d5bc4;
    iVar9 = *(int *)(param_1 + 0x110) + 1;
    *(int *)(param_1 + 0x110) = iVar9;
    if (0x1f < iVar9) {
      iVar9 = 0;
      param_2 = (char *)0x0;
      pfVar10 = (float *)(param_1 + 0x94);
      iVar12 = 4;
      dVar2 = _DAT_008d2a78;
      fVar1 = _DAT_008d1a88;
      do {
        if (pfVar10[-1] < _DAT_008d1a88) {
          iVar9 = iVar9 + 1;
          dVar2 = (double)pfVar10[-1] + dVar2;
          if ((float)param_2 < pfVar10[-1]) {
            param_2 = (char *)pfVar10[-1];
          }
          if (pfVar10[-1] < fVar1) {
            fVar1 = pfVar10[-1];
          }
        }
        if (*pfVar10 < _DAT_008d1a88) {
          iVar9 = iVar9 + 1;
          dVar2 = (double)*pfVar10 + dVar2;
          if ((float)param_2 < *pfVar10) {
            param_2 = (char *)*pfVar10;
          }
          if (*pfVar10 < fVar1) {
            fVar1 = *pfVar10;
          }
        }
        if (pfVar10[1] < _DAT_008d1a88) {
          iVar9 = iVar9 + 1;
          dVar2 = (double)pfVar10[1] + dVar2;
          if ((float)param_2 < pfVar10[1]) {
            param_2 = (char *)pfVar10[1];
          }
          if (pfVar10[1] < fVar1) {
            fVar1 = pfVar10[1];
          }
        }
        if (pfVar10[2] < _DAT_008d1a88) {
          iVar9 = iVar9 + 1;
          dVar2 = (double)pfVar10[2] + dVar2;
          if ((float)param_2 < pfVar10[2]) {
            param_2 = (char *)pfVar10[2];
          }
          if (pfVar10[2] < fVar1) {
            fVar1 = pfVar10[2];
          }
        }
        if (pfVar10[3] < _DAT_008d1a88) {
          iVar9 = iVar9 + 1;
          dVar2 = (double)pfVar10[3] + dVar2;
          if ((float)param_2 < pfVar10[3]) {
            param_2 = (char *)pfVar10[3];
          }
          if (pfVar10[3] < fVar1) {
            fVar1 = pfVar10[3];
          }
        }
        if (pfVar10[4] < _DAT_008d1a88) {
          iVar9 = iVar9 + 1;
          dVar2 = (double)pfVar10[4] + dVar2;
          if ((float)param_2 < pfVar10[4]) {
            param_2 = (char *)pfVar10[4];
          }
          if (pfVar10[4] < fVar1) {
            fVar1 = pfVar10[4];
          }
        }
        if (pfVar10[5] < _DAT_008d1a88) {
          iVar9 = iVar9 + 1;
          dVar2 = (double)pfVar10[5] + dVar2;
          if ((float)param_2 < pfVar10[5]) {
            param_2 = (char *)pfVar10[5];
          }
          if (pfVar10[5] < fVar1) {
            fVar1 = pfVar10[5];
          }
        }
        if (pfVar10[6] < _DAT_008d1a88) {
          iVar9 = iVar9 + 1;
          dVar2 = (double)pfVar10[6] + dVar2;
          if ((float)param_2 < pfVar10[6]) {
            param_2 = (char *)pfVar10[6];
          }
          if (pfVar10[6] < fVar1) {
            fVar1 = pfVar10[6];
          }
        }
        pfVar10 = pfVar10 + 8;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      if (0 < iVar9) {
        *(double *)(param_1 + 0x118) =
             (dVar2 / (double)iVar9 + *(double *)(param_1 + 0x118)) * _DAT_008d1a58;
      }
      iVar9 = _finite(*(double *)(param_1 + 0x118));
      if (iVar9 == 0) {
        return 0;
      }
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
      *(undefined4 *)(param_1 + 0x110) = 0;
      if ((*(int **)(param_1 + 4) != (int *)0x0) &&
         (cVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x50))(), cVar7 == '\0')) {
        iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x180);
        fVar1 = (float)*(int *)(iVar9 + 8);
        if (*(int *)(iVar9 + 8) < 0) {
          fVar1 = fVar1 + _DAT_008c40a0;
        }
        *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
        *(float *)(param_1 + 0x16c) = fVar1 + *(float *)(param_1 + 0x16c);
      }
      if (7 < *(int *)(param_1 + 0x114)) {
        if (((*(int **)(param_1 + 4) != (int *)0x0) &&
            (cVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x50))(), cVar7 == '\0')) &&
           (DAT_00957f3c != '\0')) {
          fVar14 = (float10)FUN_00581960();
          *(double *)(param_1 + 0x150) = (double)fVar14;
          iVar9 = FUN_00804af0();
          *(undefined4 *)(param_1 + 0x158) = 0;
          *(float *)(param_1 + 0x16c) =
               *(float *)(param_1 + 0x16c) / (float)*(int *)(param_1 + 0x170);
          iVar12 = FUN_00804af0();
          dVar2 = *(double *)(param_1 + 0x118);
          bVar3 = NAN(_DAT_008d2a78);
          bVar4 = dVar2 < _DAT_008d2a78;
          bVar5 = dVar2 == _DAT_008d2a78;
          *(undefined4 *)(param_1 + 0x170) = 0;
          *(undefined4 *)(param_1 + 0x16c) = 0;
          if (bVar4) {
            return (uint)(ushort)((ushort)bVar4 << 8 | (ushort)(NAN(dVar2) || bVar3) << 10 |
                                 (ushort)bVar5 << 0xe);
          }
          *(int *)(DAT_009a9390 + 0x44) = iVar9 + iVar12;
          *(undefined4 *)(DAT_009a9390 + 0x48) = *(undefined4 *)(DAT_009a9390 + 0x44);
        }
        *(undefined4 *)(param_1 + 0x114) = 0;
      }
      if ((*(int **)(param_1 + 4) != (int *)0x0) &&
         (cVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x50))(), cVar7 != '\0')) {
        uVar8 = FUN_00804af0();
        if (0x3fe < uVar8) {
          uVar8 = 0x3ff;
        }
        *(uint *)(*(int *)(param_1 + 4) + 200) = uVar8;
      }
    }
  }
  iVar9 = *(int *)(param_1 + 0x44);
  if (iVar9 != 0) {
    uVar8 = *(int *)(param_1 + 0x40) + 1;
    *(uint *)(param_1 + 0x40) = uVar8;
    if (*(uint *)(param_1 + 0x3c) <= uVar8) {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    iVar9 = iVar9 + -1;
    *(int *)(param_1 + 0x44) = iVar9;
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
  }
  return CONCAT31((int3)((uint)iVar9 >> 8),1);
}


