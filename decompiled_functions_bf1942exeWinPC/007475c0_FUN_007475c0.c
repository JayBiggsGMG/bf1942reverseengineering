// Function: FUN_007475c0
// Address: 007475c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_007475c0(int *param_1,double *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint *puVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  float10 fVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  char local_3d;
  uint uStack_3c;
  float fStack_38;
  int iStack_34;
  int local_2c;
  double dStack_28;
  double dStack_20;
  undefined4 *puStack_14;
  undefined4 *local_10;
  undefined4 local_c;
  
  puVar7 = (undefined4 *)FUN_0045baf0();
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = puVar7;
  }
  if (puVar7 + 1 != (undefined4 *)0x0) {
    puVar7[1] = puVar7;
  }
  local_2c = *(int *)param_1[0x13];
  local_c = 0;
  bVar5 = false;
  param_1[0x7c] = (int)((float)param_1[0x7c] * _DAT_008d6290 + (float)param_1[0x7e] * _DAT_008eaf50)
  ;
  param_1[0x7e] = 0;
  fVar4 = (float)param_1[0x7f] * _DAT_008eaf50;
  param_1[0x7f] = 0;
  param_1[0x7d] = (int)((float)param_1[0x7d] * _DAT_008d6290 + fVar4);
  local_10 = puVar7;
  if ((char)param_1[0x16] == '\0') {
    piVar8 = (int *)FUN_00742050();
    if (piVar8 == (int *)0x0) {
      param_1[0x29] = -1;
      *(undefined1 *)(param_1 + 0x16) = 1;
    }
    else {
      iVar9 = (**(code **)(*piVar8 + 0x54))();
      *(bool *)(param_1 + 0x16) = iVar9 != param_1[0x29];
    }
    if ((char)param_1[0x16] == '\0') goto LAB_007477eb;
  }
  cVar6 = (**(code **)(*param_1 + 0x2c))();
  if (cVar6 == '\0') {
    if (*(char *)((int)param_1 + 0x59) != '\0') {
      (**(code **)(*param_1 + 0x30))();
      *(undefined1 *)((int)param_1 + 0x59) = 0;
      piVar8 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))();
      goto LAB_007477dc;
    }
  }
  else {
    if ((int *)param_1[0x1e] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x1e] + 4))();
      param_1[0x1e] = 0;
      *(undefined1 *)(param_1 + 5) = 1;
    }
    if (local_3d == '\0') {
LAB_0074770e:
      local_2c = FUN_007223b0();
      if (local_2c != 0) {
        puVar7 = (undefined4 *)FUN_007223b0();
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = 0;
          *puVar7 = &PTR_FUN_0093652c;
        }
        puVar7 = (undefined4 *)FUN_007223b0();
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = 0;
          *puVar7 = &PTR_FUN_00936520;
        }
        uVar18 = 0xffffffff00000000;
        uVar17 = 0x4000;
        uVar14 = FUN_00727470(0x4000,0,0xffffffff);
        uVar10 = FUN_00727470(uVar14);
        FUN_007a3540(0xe,uVar10,uVar14,uVar17,uVar18);
      }
      iVar9 = FUN_00727470();
      param_1[0x1e] = iVar9;
      *(int **)(iVar9 + 4) = param_1;
      *(undefined1 *)((int)param_1 + 0x59) = 1;
      param_1[0x29] = -1;
      FUN_0073cc60();
      return 0;
    }
    uVar13 = param_1[0x29] & 0xffff;
    if (((uVar13 == 0) ||
        (piVar8 = (int *)(*DAT_00a786f0 + -8 + uVar13 * 8),
        *(short *)((int)piVar8 + 6) != (short)((uint)param_1[0x29] >> 0x10))) || (*piVar8 == 0))
    goto LAB_0074770e;
    (**(code **)(*param_1 + 0x30))();
    piVar8 = (int *)(**(code **)(*DAT_00a7860c + 0x2c))();
LAB_007477dc:
    (**(code **)(*piVar8 + 0x40))(param_1[6]);
  }
  *(undefined1 *)(param_1 + 0x16) = 0;
LAB_007477eb:
  fVar16 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
  dStack_20 = (double)fVar16;
  if (*(char *)((int)param_1 + 0x5a) != '\0') {
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)((int)param_1 + 0x5a) = 0;
  }
  if ((char)param_1[5] != '\0') {
    fVar16 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    puVar15 = (undefined4 *)param_1[0x13];
    *(double *)(puVar15 + 4) = (double)fVar16;
    *puVar15 = 0xffffffff;
  }
  uStack_3c = 0;
  do {
    if ((param_1[0x1a] == 0) || ((uint)((param_1[0x1b] - param_1[0x1a]) / 0xc) <= uStack_3c)) {
      if (((char)param_1[5] != '\0') ||
         (cVar6 = (**(code **)(*(int *)param_1[0x2b] + 0x18))(param_1,0x3f5eb852,0x3f933333),
         cVar6 != '\0')) {
        (**(code **)(*(int *)param_1[0x2b] + 0xc))();
      }
      piVar11 = (int *)(**(code **)(*(int *)param_1[0x2b] + 0x1c))();
      bVar1 = *(byte *)(piVar11 + 1);
      fVar16 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
      puVar3 = (uint *)param_1[0x13];
      *puVar3 = (uint)bVar1;
      *(double *)(puVar3 + 4) = (double)fVar16;
      piVar8 = (int *)param_1[0x1e];
      if (piVar8 != (int *)0x0) {
        if ((char)param_1[5] == '\0') {
          piVar8[1] = (int)piVar11;
        }
        else {
          (**(code **)(*piVar8 + 4))();
          param_1[0x1e] = 0;
        }
      }
      iVar12 = (**(code **)(*piVar11 + 0x28))();
      iVar9 = param_1[0x1e];
      if (iVar9 != iVar12) {
        if (iVar9 != 0) {
          *(int **)(iVar9 + 4) = param_1;
          if ((int *)param_1[0x1e] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x1e] + 4))(1);
          }
          param_1[0x1e] = 0;
        }
        FUN_00743650(1,1,1);
      }
      param_1[0x1e] = iVar12;
      if (iVar12 == 0) {
        *(undefined1 *)(param_1 + 5) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 5) = 0;
        *(undefined1 *)((int)param_1 + 0x15) = 0;
        *(int **)(iVar12 + 4) = param_1;
      }
      if (puVar7 == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)0x0;
      }
      else {
        puVar15 = (undefined4 *)*puVar7;
      }
      if (puVar15 != puVar7) {
        do {
          uVar2 = *(undefined2 *)(puVar15 + 2);
          iVar9 = *(int *)(param_1[0x1a] +
                           (uint)*(byte *)(*(int *)(param_1[0x1d] + puVar15[2] * 4) + 5) * 0xc + 4);
          local_2c = *(int *)(iVar9 + 4);
          piVar8 = (int *)FUN_0045baf0(0xc);
          if (piVar8 != (int *)0x0) {
            *piVar8 = iVar9;
            piVar8[1] = local_2c;
            *(undefined2 *)(piVar8 + 2) = uVar2;
          }
          FUN_00743260(1);
          *(int **)(iVar9 + 4) = piVar8;
          *(int **)piVar8[1] = piVar8;
          puVar15 = (undefined4 *)*puVar15;
        } while (puVar15 != puStack_14);
      }
      if (puStack_14 == (undefined4 *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *puStack_14;
      }
      FUN_0078ffe0(&local_2c,uVar14,puStack_14);
      FUN_0045bb60(puStack_14);
      return iStack_34;
    }
    iStack_34 = uStack_3c * 0xc;
    iVar9 = *(int *)(iStack_34 + 8 + param_1[0x1a]);
    while( true ) {
      if (iVar9 == 0) goto LAB_00747bb6;
      iVar9 = iStack_34 + param_1[0x1a];
      iVar12 = 0;
      if (*(int **)(iVar9 + 4) != (int *)0x0) {
        iVar12 = **(int **)(iVar9 + 4);
      }
      uVar13 = (uint)*(ushort *)(iVar12 + 8);
      if (*(int *)(param_1[0x1d] + uVar13 * 4) != 0) break;
      piVar8 = *(int **)(iVar9 + 4);
      if (piVar8 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)*piVar8;
      }
      if (piVar11 != piVar8) {
        *(int *)piVar11[1] = *piVar11;
        *(int *)(*piVar11 + 4) = piVar11[1];
        FUN_0045bb60();
        *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + -1;
      }
      if (bVar5) goto LAB_00747a29;
      dStack_28 = dStack_20 + *param_2;
      fVar16 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
      if ((float10)dStack_28 <= fVar16) {
        if (uStack_3c == 0) {
          uStack_3c = 1;
        }
        goto LAB_00747a29;
      }
      iVar9 = *(int *)(iStack_34 + 8 + param_1[0x1a]);
    }
    if (!bVar5) {
      fStack_38 = *(float *)(param_1[0x18] + uVar13 * 4);
      if ((char)param_1[5] == '\0') {
        iVar9 = *(int *)(*(int *)(param_1[0x1d] + local_2c * 4) + 0x20);
        fVar16 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
        fVar16 = (float10)FUN_007a3720(*(undefined4 *)(param_1[0x1d] + uVar13 * 4),(double)fVar16);
        fStack_38 = (float)(fVar16 * (float10)*(float *)(iVar9 + uVar13 * 4) * (float10)fStack_38);
      }
      if (_DAT_008c41ac < fStack_38) {
        (**(code **)(**(int **)(param_1[0x1d] + uVar13 * 4) + 0x24))(param_1,1,fStack_38);
      }
      iVar9 = param_1[0x1a] + iStack_34;
      piVar8 = *(int **)(iVar9 + 4);
      if (piVar8 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)*piVar8;
      }
      if (piVar11 != piVar8) {
        *(int *)piVar11[1] = *piVar11;
        *(int *)(*piVar11 + 4) = piVar11[1];
        FUN_0045bb60();
        *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + -1;
      }
      dStack_28 = (double)CONCAT44(dStack_28._4_4_,local_10 + 1);
      uVar14 = local_10[1];
      puVar7 = (undefined4 *)FUN_0045baf0();
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = local_10;
        puVar7[1] = uVar14;
        puVar7[2] = uVar13;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00468bd0();
    }
LAB_00747a29:
    iStack_34 = uStack_3c * 0xc;
    for (; (param_1[0x1a] != 0 && (uStack_3c < (uint)((param_1[0x1b] - param_1[0x1a]) / 0xc)));
        uStack_3c = uStack_3c + 1) {
      puVar7 = *(undefined4 **)(param_1[0x1a] + 4 + iStack_34);
      piVar8 = (int *)0x0;
      if (puVar7 != (undefined4 *)0x0) {
        piVar8 = (int *)*puVar7;
      }
      if (piVar8 != *(int **)(param_1[0x1a] + iStack_34 + 4)) {
        do {
          iVar9 = (uint)*(ushort *)(piVar8 + 2) * 4;
          if (*(int *)(param_1[0x1d] + iVar9) == 0) {
            piVar11 = (int *)*piVar8;
            iVar9 = param_1[0x1a] + iStack_34;
            dStack_28 = (double)CONCAT44(dStack_28._4_4_,piVar11);
            if (piVar8 != *(int **)(param_1[0x1a] + 4 + iStack_34)) {
              *(int **)piVar8[1] = piVar11;
              *(int *)(*piVar8 + 4) = piVar8[1];
              FUN_0045bb60();
              *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + -1;
              piVar11 = dStack_28._0_4_;
            }
          }
          else {
            if ((char)param_1[5] == '\0') {
              dStack_28 = (double)CONCAT44(dStack_28._4_4_,
                                           *(undefined4 *)
                                            (*(int *)(param_1[0x1d] + local_2c * 4) + 0x20));
              fVar16 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
              fVar16 = (float10)FUN_007a3720(*(undefined4 *)(iVar9 + param_1[0x1d]),(double)fVar16);
              fVar16 = fVar16 * (float10)*(float *)(param_1[0x18] + iVar9) *
                       (float10)*(float *)(iVar9 + (int)dStack_28._0_4_);
            }
            else {
              fVar16 = (float10)*(float *)(iVar9 + param_1[0x18]);
            }
            if ((float10)_DAT_008c41ac < fVar16) {
              (**(code **)(**(int **)(iVar9 + param_1[0x1d]) + 0x24))(param_1,0);
            }
            piVar11 = (int *)*piVar8;
          }
          piVar8 = piVar11;
        } while (piVar11 != *(int **)(iStack_34 + 4 + param_1[0x1a]));
      }
      puVar7 = *(undefined4 **)(iStack_34 + 4 + param_1[0x1a]);
      if (puVar7 == (undefined4 *)0x0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *puVar7;
      }
      FUN_00744be0(*(undefined4 *)(iStack_34 + param_1[0x1a] + -8),uVar14,puVar7,SUB84(dStack_28,0))
      ;
      puVar7 = *(undefined4 **)(iStack_34 + 4 + param_1[0x1a]);
      uVar14 = 0;
      if (puVar7 != (undefined4 *)0x0) {
        uVar14 = *puVar7;
      }
      FUN_0078ffe0(&dStack_28,uVar14,puVar7);
      iStack_34 = iStack_34 + 0xc;
    }
    bVar5 = true;
LAB_00747bb6:
    uStack_3c = uStack_3c + 1;
    puVar7 = local_10;
  } while( true );
}


