// Function: FUN_004b2530
// Address: 004b2530


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_004b2530(int param_1,int *param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,undefined4 param_8,float param_9,float param_10,int *param_11,
            float param_12,float param_13,float param_14,undefined4 param_15)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  float unaff_EBP;
  float fVar7;
  float10 fVar8;
  float unaff_retaddr;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
  if ((iVar3 == DAT_008dcd10) &&
     (fVar8 = (float10)FUN_004ac7d0(param_3,param_4,param_5,param_7,param_2,param_15),
     fVar8 == (float10)_DAT_008c41ac)) {
    return 0;
  }
  piVar4 = (int *)FUN_00484900();
  if ((piVar4 != (int *)0x0) && (param_11 != piVar4)) {
    fVar8 = (float10)(**(code **)(*DAT_0097ac08 + 0x4c))(param_8,param_2[0x40]);
    param_13 = (float)fVar8;
    pfVar5 = (float *)(**(code **)(*param_2 + 0x34))();
    fVar7 = param_10;
    fStack_20 = *pfVar5;
    fStack_1c = pfVar5[1];
    fStack_18 = pfVar5[2];
    fStack_38 = fStack_20 - unaff_retaddr;
    fStack_34 = fStack_1c - (float)param_2;
    fStack_30 = fStack_18 - param_3;
    fStack_28 = fStack_34 * param_14;
    fStack_4 = SQRT(fStack_28 * fStack_28 + fStack_30 * fStack_30 + fStack_38 * fStack_38);
    if (fStack_4 < param_5) {
      fVar6 = (param_5 - fStack_4) * param_4;
      fVar2 = _DAT_008c53c8;
      if ((fVar6 <= _DAT_008c53c8) && (fVar2 = fVar6, fVar6 < _DAT_008c41ac)) {
        fVar2 = _DAT_008c41ac;
      }
      param_13 = fVar2 * param_13 * unaff_EBP * param_7;
      fStack_2c = fStack_38;
      fStack_24 = fStack_30;
      fVar8 = (float10)FUN_004b0100(param_2,param_13,param_10,1);
      param_9 = (float)fVar8;
      if ((float10)_DAT_008c41ac < fVar8) {
        iVar3 = (**(code **)(*param_2 + 8))(DAT_008dcbe0);
        if (((iVar3 != 0) && (*(int *)(iVar3 + 0x50) == 0)) &&
           (piVar1 = *(int **)(iVar3 + 0x60), piVar1 != (int *)0x0)) {
          fVar8 = (float10)(**(code **)(*piVar4 + 0xb4))();
          param_4 = (float)(fVar8 * (float10)unaff_EBP * (float10)param_4 * (float10)param_12);
          iVar3 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
          if (iVar3 == DAT_008dcd10) {
            fVar8 = (float10)(**(code **)(*piVar1 + 0xc4))();
            if (fVar8 != (float10)_DAT_008c41ac) {
              param_4 = param_4 * _DAT_008c53cc;
            }
            param_4 = (param_9 / param_13) * param_4;
          }
          fVar8 = (float10)(**(code **)(*piVar4 + 0xbc))();
          if (fVar8 < (float10)param_4) {
            (**(code **)(*piVar4 + 0xbc))();
          }
          fStack_38 = 0.0;
          fStack_34 = 0.0;
          fStack_30 = 0.0;
          if ((float)_DAT_008dbfb8 <= fStack_4) {
            iVar3 = (**(code **)(*param_2 + 0x3c))();
            param_6 = fStack_2c * *(float *)(iVar3 + 0x10) +
                      fStack_28 * *(float *)(iVar3 + 0x14) + fStack_24 * *(float *)(iVar3 + 0x18);
            pfVar5 = (float *)(**(code **)(*param_2 + 0x3c))();
            param_14 = fStack_2c * *pfVar5 + fStack_28 * pfVar5[1] + fStack_24 * pfVar5[2];
            iVar3 = (**(code **)(*param_2 + 0x3c))();
            param_13 = fStack_2c * *(float *)(iVar3 + 0x20) +
                       fStack_28 * *(float *)(iVar3 + 0x24) + fStack_24 * *(float *)(iVar3 + 0x28);
            if ((ABS(param_6) <= ABS(param_14)) || (ABS(param_6) <= ABS(param_13))) {
              if (ABS(param_13) <= ABS(param_14)) {
                pfVar5 = (float *)(**(code **)(*param_2 + 0x3c))();
                fStack_30 = pfVar5[2];
                fStack_34 = pfVar5[1];
                fStack_38 = *pfVar5;
                fVar7 = param_14;
              }
              else {
                iVar3 = (**(code **)(*param_2 + 0x3c))();
                fStack_30 = *(float *)(iVar3 + 0x28);
                fStack_34 = *(float *)(iVar3 + 0x24);
                fStack_38 = *(float *)(iVar3 + 0x20);
                fVar7 = param_13;
              }
            }
            else {
              iVar3 = (**(code **)(*param_2 + 0x3c))();
              fStack_30 = *(float *)(iVar3 + 0x18);
              fStack_34 = *(float *)(iVar3 + 0x14);
              fStack_38 = *(float *)(iVar3 + 0x10);
              fVar7 = param_6;
            }
            if (fVar7 < _DAT_008c41ac) {
              fStack_38 = -fStack_38;
              fStack_34 = -fStack_34;
              fStack_30 = -fStack_30;
            }
            FUN_0040e2d0();
            FUN_0040e2d0();
            iVar3 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
            if (iVar3 == DAT_008dcd10) {
              if (fStack_10 / (float)param_2 <= *(float *)(param_1 + 0x60c)) {
                fStack_34 = (_DAT_008c53c8 - fStack_10 / (float)param_2) *
                            *(float *)(param_1 + 0x610);
              }
              else {
                unaff_retaddr = 0.0;
              }
            }
          }
          else {
            (**(code **)(*DAT_009a9458 + 0x54))(unaff_retaddr,param_3,&fStack_38);
          }
          FUN_0040e2d0();
          FUN_0040d490(unaff_retaddr);
          (**(code **)(*piVar1 + 0xd4))();
          fStack_38 = fStack_c - fStack_2c;
          fStack_34 = fStack_8 - fStack_28;
          fStack_30 = fStack_4 - fStack_24;
          fVar8 = (float10)(**(code **)(*param_2 + 0x44))();
          fVar7 = (float)fVar8;
          fVar8 = (float10)FUN_0040c8b0();
          if ((float10)fVar7 * (float10)fVar7 < fVar8) {
            fStack_20 = fStack_38 * fVar7;
            fStack_1c = fStack_34 * fVar7;
            fStack_18 = fStack_30 * fVar7;
            fVar8 = (float10)FUN_00440480();
            pfVar5 = (float *)FUN_004593d0(&fStack_38,(float)fVar8);
            fStack_c = fStack_2c + *pfVar5;
            fStack_8 = fStack_28 + pfVar5[1];
            fStack_4 = fStack_24 + pfVar5[2];
          }
          (**(code **)(*piVar1 + 0x68))(&fStack_c,&stack0xffffffbc);
          iVar3 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
          if (iVar3 == DAT_008dcd10) {
            FUN_004f6f00();
          }
        }
        param_5 = (float)param_2[0x12];
        FUN_00748870(&param_5);
        FUN_0044d130(&param_9);
        param_5 = (float)param_8;
        FUN_00748870(&param_5);
        fVar7 = param_10;
        param_5 = param_10;
        FUN_00748870(&param_5);
        FUN_0044d130(&param_11);
        FUN_005506d0(&stack0x00000000);
      }
      iVar3 = (**(code **)(*param_2 + 8))(DAT_008dcbe0);
      if (((iVar3 != 0) && (iVar3 = FUN_00508de0(), iVar3 != 0)) &&
         ((piVar4 = (int *)FUN_00406840(), piVar4 != (int *)0x0 &&
          (fVar6 = (float)(**(code **)(*piVar4 + 0x74))(), fVar6 != fVar7)))) {
        return 1;
      }
    }
  }
  return 0;
}


