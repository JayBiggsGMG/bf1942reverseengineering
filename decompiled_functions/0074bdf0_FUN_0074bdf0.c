// Function: FUN_0074bdf0
// Address: 0074bdf0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0074bdf0(int *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  float fStack_5c;
  int *local_44 [2];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  uVar5 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar5;
  *(char **)(&DAT_00a78660 + uVar5 * 4) = "->updatePotentialObstacles";
  *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
  if (param_1[0x78] == 0) {
    if (param_1[0x70] != 0) {
      FUN_0045bb60();
    }
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x72] = 0;
    return;
  }
  uVar5 = param_1[0x29] & 0xffff;
  if ((((uVar5 != 0) &&
       (piVar11 = (int *)(*DAT_00a786f0 + -8 + uVar5 * 8),
       *(short *)((int)piVar11 + 6) == (short)((uint)param_1[0x29] >> 0x10))) &&
      (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) &&
     (((piVar11 + 9 != (int *)0x0 && (piVar3 = (int *)piVar11[9], piVar3 != (int *)0x0)) &&
      (iVar12 = piVar11[0xb], iVar12 != 0)))) {
    local_44[0] = piVar11;
    cVar4 = (**(code **)(*(int *)piVar11[8] + 0xb4))();
    if (cVar4 != '\0') {
      (**(code **)(*param_1 + 0xd4))();
      FUN_00742470();
    }
    if ((int *)param_1[0x20] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x20] + 0x10))();
    }
    iVar6 = FUN_0071d970();
    if ((iVar6 != 0) && (cVar4 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x68))(), cVar4 == '\0')) {
      (**(code **)(*param_1 + 0xd4))();
      FUN_00742440();
    }
    (**(code **)(*piVar3 + 0x28))();
    (**(code **)(*piVar11 + 0x24))();
    FUN_00440670();
    pfVar7 = (float *)(**(code **)(*piVar11 + 0x18))();
    fStack_34 = fStack_34 + *pfVar7;
    fStack_30 = fStack_30 + pfVar7[1];
    fStack_2c = fStack_2c + pfVar7[2];
    fVar14 = (float10)(**(code **)(*piVar3 + 0x2c))();
    fVar1 = (float)fVar14;
    fVar15 = (float10)(**(code **)(*DAT_00a89cdc + 0x90))();
    fVar16 = (float10)(**(code **)(*DAT_00a89cdc + 0x88))();
    fVar14 = (float10)_DAT_008fb7d0;
    piVar11 = *(int **)param_1[0x77];
    pfVar7 = (float *)param_1[0x70];
    if (piVar11 != (int *)param_1[0x77]) {
      do {
        uVar5 = *(uint *)((int)piVar11 + 0xc);
        fStack_5c = 0.0;
        if (((uVar5 & 0xffff) == 0) ||
           (piVar3 = (int *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
           *(short *)((int)piVar3 + 6) != (short)(uVar5 >> 0x10))) {
          iStack_64 = 0;
        }
        else {
          iStack_64 = *piVar3;
          if (((iStack_64 != 0) && (iStack_64 != -0x24)) &&
             (*(int **)(iStack_64 + 0x2c) != (int *)0x0)) {
            pfVar8 = (float *)(**(code **)(**(int **)(iStack_64 + 0x2c) + 0x10))();
            fStack_5c = SQRT(pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8);
          }
        }
        pfVar8 = *(float **)((int)piVar11 + 0x10);
        fVar17 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
        if ((uVar5 == 0xffffffff) || (uVar5 != uStack_68)) {
          if ((iStack_64 != 0) && ((uVar5 != uStack_60 && (fStack_5c <= (float)(fVar16 * fVar14)))))
          {
            if ((float)fVar15 < (float)(fVar17 - (float10)*pfVar8)) {
              fVar17 = (float10)FUN_00742490();
              fVar2 = (float)(fVar17 * (float10)_DAT_008d646c + (float10)fVar1);
              FUN_00440760();
              fVar17 = (float10)FUN_0040c8b0();
              if ((float10)fVar2 * (float10)fVar2 < fVar17) goto LAB_0074c23e;
            }
            goto LAB_0074c0e2;
          }
LAB_0074c23e:
          if (uVar5 == param_1[0x7a]) {
            *(undefined1 *)(param_1 + 0x79) = 1;
            *(uint *)(param_1[0x65] + 0x98) = *(uint *)(param_1[0x65] + 0x98) | 4;
            *(uint *)(param_1[0x66] + 0x98) = *(uint *)(param_1[0x66] + 0x98) | 4;
            *(uint *)(param_1[0x67] + 0x98) = *(uint *)(param_1[0x67] + 0x98) | 4;
          }
          if (pfVar8[7] != 0.0) {
            FUN_0045bb60();
          }
          pfVar8[7] = 0.0;
          pfVar8[8] = 0.0;
          pfVar8[9] = 0.0;
          FUN_007423c0();
          piVar11 = (int *)FUN_008014c0();
          piVar11 = (int *)*piVar11;
        }
        else {
LAB_0074c0e2:
          pfVar13 = (float *)pfVar8[7];
          while (pfVar13 != (float *)pfVar8[8]) {
            if (pfVar7 == (float *)param_1[0x71]) {
              fStack_28 = *pfVar13;
              fStack_20 = fVar1 + pfVar8[5];
              fStack_24 = pfVar13[1];
              puVar9 = (undefined4 *)FUN_0063a010(local_44);
              pfVar7 = (float *)*puVar9;
            }
            else {
              *pfVar7 = *pfVar13;
              pfVar7[1] = pfVar13[1];
              pfVar7[2] = fVar1 + pfVar8[5];
            }
            if ((((*(uint *)(iVar12 + 4) >> 4 & 1) == 0) && ((int *)param_1[0x20] != (int *)0x0)) &&
               (cVar4 = (**(code **)(*(int *)param_1[0x20] + 0x14))(), cVar4 == '\0')) {
              cVar4 = (**(code **)(*(int *)param_1[0x20] + 8))();
              if (cVar4 == '\0') {
                (**(code **)(*(int *)param_1[0x20] + 0x10))();
                pfVar7 = pfVar7 + 3;
                pfVar13 = pfVar13 + 2;
              }
              else {
                fVar17 = (float10)(**(code **)(*(int *)param_1[0x20] + 0x18))();
                pfVar10 = (float *)FUN_0040caf0();
                fStack_3c = *pfVar10;
                pfVar10 = (float *)FUN_0040caf0();
                fStack_38 = *pfVar10;
                fVar2 = pfVar7[2] - (float)fVar17;
                if ((fVar2 < _DAT_008c41ac) ||
                   (fVar2 * fVar2 <=
                    (fStack_3c - *pfVar7) * (fStack_3c - *pfVar7) +
                    (fStack_38 - pfVar7[1]) * (fStack_38 - pfVar7[1]))) goto LAB_0074c225;
                (**(code **)(*(int *)param_1[0x20] + 0x10))();
                pfVar7 = pfVar7 + 3;
                pfVar13 = pfVar13 + 2;
              }
            }
            else {
LAB_0074c225:
              pfVar7 = pfVar7 + 3;
              pfVar13 = pfVar13 + 2;
            }
          }
          FUN_00742f70();
        }
      } while (piVar11 != (int *)param_1[0x77]);
    }
    if (pfVar7 != (float *)param_1[0x71]) {
      iVar12 = FUN_0071bb40((float *)param_1[0x71]);
      param_1[0x71] = iVar12;
    }
    uVar5 = DAT_00a78680 + 1 & DAT_00959f20;
    DAT_00a78680 = uVar5;
    *(char **)(&DAT_00a78660 + uVar5 * 4) = "<-updatePotentialObstacles";
    *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
  }
  return;
}


