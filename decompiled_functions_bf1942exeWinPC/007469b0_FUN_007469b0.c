// Function: FUN_007469b0
// Address: 007469b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007469b0(int param_1,double *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 uVar11;
  uint *puVar12;
  float10 fVar13;
  uint uStack_28;
  float fStack_20;
  uint *puStack_1c;
  float fStack_18;
  uint *puStack_14;
  float fStack_10;
  uint *puStack_c;
  double dStack_8;
  
  fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
  uVar1 = *(uint *)(param_1 + 0x10c);
  dStack_8 = (double)(fVar13 + (float10)*param_2);
  fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  param_2 = (double *)CONCAT31(param_2._1_3_,1);
  if ((float10)_DAT_008eaf04 <= fVar13 - (float10)*(float *)(param_1 + 0x154)) {
    param_2 = (double *)((uint)param_2._1_3_ << 8);
  }
  uStack_28 = 0;
  if (uVar1 != 0) {
    do {
      fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 0xc))();
      if ((float10)dStack_8 <= fVar13) break;
      iVar6 = 0;
      if (*(int **)(param_1 + 0x108) != (int *)0x0) {
        iVar6 = **(int **)(param_1 + 0x108);
      }
      piVar9 = *(int **)(param_1 + 0x108);
      puVar12 = *(uint **)(iVar6 + 0xc);
      if (piVar9 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)*piVar9;
      }
      if (piVar7 != piVar9) {
        *(int *)piVar7[1] = *piVar7;
        *(int *)(*piVar7 + 4) = piVar7[1];
        FUN_0045bb60(piVar7);
        *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + -1;
      }
      uVar2 = *puVar12;
      if ((((uVar2 & 0xffff) == 0) ||
          (piVar9 = (int *)(*DAT_00a786f0 + -8 + (uVar2 & 0xffff) * 8),
          *(short *)((int)piVar9 + 6) != (short)(uVar2 >> 0x10))) ||
         (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) {
        FUN_00746440(puVar12);
        if (DAT_0095a208 == 0x18) {
          puVar12 = puVar12 + -1;
          if (DAT_0095a21c == (uint *)0x0) {
            DAT_0095a21c = puVar12;
            DAT_0095a220 = puVar12;
            *puVar12 = 0;
          }
          else {
            *DAT_0095a220 = (uint)puVar12;
            DAT_0095a220 = (uint *)*DAT_0095a220;
            *DAT_0095a220 = 0;
          }
        }
        else {
          FUN_0045bb60(puVar12);
        }
      }
      else {
        if ((char)param_2 == '\0') {
          cVar5 = FUN_00745120(uVar2,piVar9);
          if (cVar5 != '\0') {
            *(undefined1 *)(puVar12 + 4) = 1;
            fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
            puVar12[5] = (uint)(float)fVar13;
            puVar8 = (uint *)(**(code **)(*(int *)piVar9[8] + 0x18))();
            uVar2 = puVar8[2];
            uVar3 = *puVar8;
            puVar12[2] = puVar8[1];
            puVar12[1] = uVar3;
            puVar12[3] = uVar2;
            iVar6 = *piVar9;
            fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))(0x3f000000);
            (**(code **)(iVar6 + 8))((float)fVar13);
            fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
            fStack_20 = (float)fVar13;
            puStack_1c = puVar12;
            FUN_00746390(&fStack_20);
            goto LAB_00746c14;
          }
        }
        if ((char)puVar12[4] == '\0') {
          fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
          if ((float10)_DAT_008c3f4c < fVar13 - (float10)(float)puVar12[5]) {
            FUN_00746440(puVar12);
            FUN_00742310();
            goto LAB_00746c14;
          }
          fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
          fStack_18 = (float)fVar13;
          pfVar10 = &fStack_18;
          puStack_14 = puVar12;
        }
        else {
          *(undefined1 *)(puVar12 + 4) = 0;
          fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
          puVar12[5] = (uint)(float)fVar13;
          fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
          fStack_10 = (float)fVar13;
          pfVar10 = &fStack_10;
          puStack_c = puVar12;
        }
        FUN_00746390(pfVar10);
      }
LAB_00746c14:
      uStack_28 = uStack_28 + 1;
    } while (uStack_28 < uVar1);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x118);
  if (puVar4 == (undefined4 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *puVar4;
  }
  FUN_0078ffe0(&param_2,uVar11,puVar4);
  piVar9 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x108) != (undefined4 *)0x0) {
    piVar9 = (int *)**(undefined4 **)(param_1 + 0x108);
  }
  if (piVar9 != *(int **)(param_1 + 0x108)) {
    do {
      iVar6 = *(int *)(param_1 + 0x118);
      param_2 = *(double **)(iVar6 + 4);
      piVar7 = (int *)FUN_0045baf0(0xc);
      if (piVar7 != (int *)0x0) {
        *piVar7 = iVar6;
        piVar7[1] = (int)param_2;
        piVar7[2] = piVar9[3];
      }
      FUN_0056e820(1);
      *(int **)(iVar6 + 4) = piVar7;
      *(int **)piVar7[1] = piVar7;
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)*(int *)(param_1 + 0x108));
  }
  return;
}


