// Function: FUN_0050c270
// Address: 0050c270


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0050c270(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float unaff_EDI;
  float *pfVar9;
  float10 fVar10;
  undefined4 in_stack_ffffff0c;
  undefined4 in_stack_ffffff10;
  undefined8 uVar11;
  float fVar12;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float local_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float afStack_84 [4];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float afStack_5c [2];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  
  if (DAT_00990340 != '\0') {
    return;
  }
  if ((char)param_1[0x74] != '\0') {
    if (param_1[0x5d] == -0x40800000) {
      return;
    }
    if ((_DAT_008dbe18 < (float)param_1[0x5d]) && (param_1[0x62] == -1)) {
      FUN_0050bd50();
    }
    if (param_1[0x62] != -1) {
      piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x18))();
      if (piVar2 == (int *)0x0) {
        FUN_0050bd50();
      }
      else {
        iVar6 = FUN_00406a20();
        if (*(char *)(iVar6 + 0xa9) == '\0') {
          uVar3 = (**(code **)(*piVar2 + 0x38))();
          FUN_0050c070(1,uVar3);
          iVar6 = FUN_00406a20();
          iVar6 = (**(code **)(*(int *)(*(int *)(iVar6 + 0xa4) + 0x11c) + 0x34))();
          param_1[0x73] = iVar6;
        }
      }
    }
    if (param_1[0x62] == -1) {
      fVar12 = *(float *)(DAT_00971eac + 0x710);
      if (fVar12 == 1.4013e-45) {
        pfVar5 = (float *)(param_1 + 0x6f);
        fStack_b0 = *pfVar5;
        local_ac = (float)param_1[0x70];
        fStack_a8 = (float)param_1[0x71];
        local_bc = 0.0;
        fStack_b8 = 0.0;
        fStack_b4 = 0.0;
        if ((float)param_1[0x5d] < _DAT_008eaf04) {
          fVar10 = (float10)FUN_00440360((double)((float)param_1[0x5d] * _DAT_008dbe40 *
                                                 (float)_DAT_008ebe98));
          local_bc = *pfVar5;
          local_ac = (float)(fVar10 * (float10)_DAT_008ebe90 + (float10)local_ac +
                            (float10)_DAT_008d1a60);
          fStack_b8 = (float)param_1[0x70];
          fStack_b4 = (float)param_1[0x71];
          fStack_cc = (float)param_1[0x5d] * _DAT_008c4220;
          fVar10 = (float10)FUN_00440320();
          fStack_a4 = (float)fVar10;
          fStack_a0 = 0.0;
          fVar10 = (float10)FUN_00467760();
          fStack_9c = (float)fVar10;
          FUN_004a9ef0(&local_bc,&fStack_a4);
          (**(code **)(*param_1 + 0x40))();
          goto LAB_0050ca22;
        }
        piVar2 = (int *)(**(code **)(*DAT_0097d764 + 0x20))();
        if ((piVar2 == (int *)0x0) || (_DAT_008d646c <= (float)param_1[0x5d])) goto LAB_0050ca22;
        local_ac = local_ac + _DAT_008c3f4c;
        fVar12 = ((float)param_1[0x5d] - _DAT_008eaf04) * _DAT_008c4220;
        uVar3 = (**(code **)(*piVar2 + 0x34))();
        FUN_004fae10(pfVar5,uVar3,fVar12);
        fVar10 = (float10)FUN_0050b890(0,0x3ff80000);
        fStack_c8 = (float)fVar10;
        fStack_c4 = 0.0;
        fVar10 = (float10)FUN_00440360(0,0x3ff80000);
        fStack_c0 = (float)fVar10;
        fStack_a4 = 0.0;
        fStack_a0 = 0.0;
        fStack_9c = 0.0;
        uStack_8c = 0;
        fStack_88 = 1.0;
        afStack_84[0] = 0.0;
        FUN_004fae10(&fStack_c8,&uStack_8c,((float)param_1[0x5d] - _DAT_008eaf04) * _DAT_008c4220);
        FUN_0040e2d0();
        uVar11 = CONCAT44(&fStack_a4,&local_bc);
      }
      else {
        if (fVar12 != 0.0) goto LAB_0050ca22;
        fStack_a4 = (float)param_1[0x6f];
        fStack_a0 = (float)param_1[0x70];
        fStack_9c = (float)param_1[0x71];
        fStack_b0 = 0.0;
        local_ac = 0.0;
        fStack_a8 = 0.0;
        if (_DAT_008eaf04 <= (float)param_1[0x5d]) goto LAB_0050ca22;
        fStack_b0 = fVar12;
        local_ac = fVar12;
        fStack_a8 = fVar12;
        fVar10 = (float10)FUN_00440360((double)((float)param_1[0x5d] * _DAT_008dbe40 *
                                               (float)_DAT_008ebe98));
        fStack_b0 = (float)param_1[0x6f];
        fStack_a0 = (float)(fVar10 * (float10)_DAT_008ebe90 + (float10)fStack_a0 +
                           (float10)_DAT_008d1a60);
        local_ac = (float)param_1[0x70];
        fStack_a8 = (float)param_1[0x71];
        fStack_cc = (float)param_1[0x5d] * _DAT_008c4220;
        fVar10 = (float10)FUN_00440320();
        fStack_c8 = (float)fVar10;
        fStack_c4 = 0.0;
        fVar10 = (float10)FUN_00467760();
        fStack_c0 = (float)fVar10;
        uVar11 = CONCAT44(&fStack_c8,&fStack_b0);
      }
      FUN_004a9ef0(uVar11);
      (**(code **)(*param_1 + 0x40))();
    }
    else {
      piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x18))();
      if (piVar2 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 0x34))();
        piVar4 = (int *)(**(code **)(*piVar4 + 8))();
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x3c))();
        iVar6 = *piVar2;
        pfVar9 = afStack_84;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar9 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar9 = pfVar9 + 1;
        }
        (**(code **)(iVar6 + 0x38))();
        iVar6 = FUN_00508de0();
        (**(code **)(*piVar2 + 0x38))();
        piVar4 = (int *)FUN_00508de0();
        fVar10 = (float10)(**(code **)(*piVar4 + 0x44))();
        fVar12 = (float)fVar10;
        (**(code **)(*piVar2 + 0x38))();
        piVar2 = (int *)FUN_00406840();
        if (piVar2 != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*piVar2 + 0x98))();
          fStack_c0 = *pfVar5;
          local_bc = pfVar5[1];
          fStack_b8 = pfVar5[2];
          fVar10 = (float10)(**(code **)(*piVar2 + 0x9c))();
          fVar12 = (float)(fVar10 * (float10)fVar12);
          fStack_cc = 0.0;
          fStack_c8 = 0.0;
          fStack_c4 = 0.0;
          cVar1 = FUN_004404f0(&fStack_cc);
          if (cVar1 != '\0') {
            fStack_cc = fStack_64 * fStack_b8;
            fStack_c8 = fStack_60 * fStack_b8;
            fStack_c4 = afStack_5c[0] * fStack_b8;
            FUN_004883d0(&fStack_cc);
            fStack_cc = afStack_84[0] * fStack_c0;
            fStack_c8 = afStack_84[1] * fStack_c0;
            fStack_c4 = afStack_84[2] * fStack_c0;
            FUN_004883d0(&fStack_cc);
            fStack_cc = fStack_74 * local_bc;
            fStack_c8 = fStack_70 * local_bc;
            fStack_c4 = fStack_6c * local_bc;
            FUN_00440560(&fStack_cc);
          }
        }
        pfVar5 = (float *)FUN_00440730(&fStack_cc,fVar12);
        fStack_a0 = pfVar5[2] * _DAT_008d6434;
        fStack_88 = -afStack_5c[0];
        fStack_cc = -fStack_64 * fVar12;
        fStack_c4 = fStack_88 * fVar12;
        fStack_90 = fStack_cc + *pfVar5 * _DAT_008d6434;
        fStack_c0 = fStack_90 - (float)param_1[0x75];
        local_bc = (-fStack_60 * fVar12 + pfVar5[1] * _DAT_008d6434) - (float)param_1[0x76];
        fStack_b8 = (fStack_c4 + fStack_a0) - (float)param_1[0x77];
        fStack_b4 = fStack_c0;
        fStack_b0 = local_bc;
        local_ac = fStack_b8;
        if (*(int **)(iVar6 + 0x60) != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(**(int **)(iVar6 + 0x60) + 0x38))();
          fStack_c4 = pfVar5[2] * _DAT_008eb33c;
          fStack_c0 = fStack_b4 - *pfVar5 * _DAT_008eb33c;
          local_bc = local_bc - pfVar5[1] * _DAT_008eb33c;
          fStack_b8 = fStack_b8 - fStack_c4;
        }
        fVar10 = (float10)FUN_00467740(_DAT_008ea538 / DAT_00957640);
        fVar10 = (float10)_DAT_008c53c8 - fVar10;
        fStack_c8 = (float)((float10)local_bc * fVar10);
        fStack_c4 = (float)((float10)fStack_b8 * fVar10) + (float)param_1[0x77];
        fStack_c0 = (float)((float10)fStack_54 +
                           (float10)fStack_c0 * fVar10 + (float10)(float)param_1[0x75]);
        local_bc = fStack_50 + fStack_c8 + (float)param_1[0x76];
        fStack_b8 = fStack_4c + fStack_c4;
        uVar3 = 0x50c96b;
        fStack_b4 = fStack_c0;
        fStack_b0 = local_bc;
        local_ac = fStack_b8;
        fVar10 = (float10)(**(code **)(*DAT_009a9458 + 0x44))(fStack_c0,fStack_b8);
        if ((float10)fStack_c4 < fVar10 + (float10)_DAT_008c53c8) {
          fStack_b8 = (float)(fVar10 + (float10)_DAT_008c53c8);
        }
        FUN_004403b0(afStack_5c);
        FUN_0050bf10(in_stack_ffffff0c,in_stack_ffffff10,uVar3);
        fStack_cc = 0.0;
        FUN_004a9ef0(afStack_5c,&stack0xffffff2c);
        (**(code **)(*param_1 + 0x40))(&fStack_4c);
        fStack_c0 = fStack_a8 - fStack_48;
        param_1[0x75] = (int)(fStack_b0 - fStack_50);
        param_1[0x77] = (int)fStack_c0;
        param_1[0x76] = (int)(local_ac - fStack_4c);
      }
    }
  }
LAB_0050ca22:
  puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
  uStack_98 = *puVar7;
  uStack_94 = puVar7[1];
  fStack_90 = (float)puVar7[2];
  (**(code **)(*DAT_009a9458 + 0x44))(uStack_98,fStack_90);
  fVar10 = (float10)(**(code **)(*DAT_009a9458 + 0x5c))(fStack_a0,uStack_98);
  if ((float10)unaff_EDI < fVar10 + (float10)_DAT_008c53c8) {
    unaff_EDI = (float)(fVar10 + (float10)_DAT_008c53c8);
  }
  if (fStack_a4 < unaff_EDI) {
    fStack_a4 = unaff_EDI;
    (**(code **)(*param_1 + 0x38))(&fStack_a8);
  }
  return;
}


