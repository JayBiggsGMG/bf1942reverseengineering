// Function: FUN_0068aa20
// Address: 0068aa20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068aa20(int param_1,float *param_2,float *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float *pfVar11;
  float fVar12;
  float fStack_e0;
  float afStack_cc [7];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float afStack_80 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float afStack_40 [6];
  float fStack_28;
  float fStack_18;
  float fStack_8;
  
  if (param_4 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*param_4 + 0x3c))();
    pfVar11 = afStack_80;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar11 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar11 = pfVar11 + 1;
    }
    pfVar7 = (float *)(**(code **)(*param_5 + 0x60))();
    iVar8 = *param_4;
    pfVar11 = afStack_40;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar11 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar11 = pfVar11 + 1;
    }
    pfVar7 = (float *)(**(code **)(iVar8 + 0x34))();
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    afStack_cc[1] = afStack_80[1];
    afStack_cc[0] = afStack_80[0];
    fVar4 = (fVar2 * fStack_28 + fVar3 * fStack_18 + afStack_40[2] * fVar1 + fStack_8) *
            *(float *)(param_1 + 0x30);
    afStack_cc[2] = afStack_80[2];
    afStack_cc[3] = -(afStack_80[0] * fVar1 + afStack_80[1] * fVar2 + afStack_80[2] * fVar3);
    afStack_cc[6] = fStack_68;
    afStack_cc[5] = fStack_6c;
    afStack_cc[4] = fStack_70;
    fStack_b0 = -(fStack_70 * fVar1 + fStack_6c * fVar2 + fStack_68 * fVar3);
    fStack_ac = fStack_60;
    fStack_a4 = fStack_58;
    fStack_a8 = fStack_5c;
    fVar10 = 0.0;
    fStack_a0 = -(fStack_60 * fVar1 + fStack_5c * fVar2 + fStack_58 * fVar3);
    fStack_9c = afStack_40[2];
    fStack_98 = fStack_28;
    fStack_94 = fStack_18;
    fStack_90 = -(fStack_28 * fVar2 + fStack_18 * fVar3 + afStack_40[2] * fVar1);
    pfVar7 = afStack_cc + 1;
    fVar12 = fVar4;
    do {
      fVar5 = -((param_2[1] * *pfVar7 + pfVar7[1] * param_2[2] + *param_2 * pfVar7[-1] + pfVar7[2])
               / ((param_3[2] - param_2[2]) * pfVar7[1] +
                 (*param_3 - *param_2) * pfVar7[-1] + (param_3[1] - param_2[1]) * *pfVar7));
      fStack_8c = ((*param_3 - *param_2) * fVar5 + *param_2) - fVar1;
      fVar6 = ((param_3[1] - param_2[1]) * fVar5 + param_2[1]) - fVar2;
      fVar5 = ((param_3[2] - param_2[2]) * fVar5 + param_2[2]) - fVar3;
      fVar5 = ABS(SQRT(fStack_8c * fStack_8c + fVar6 * fVar6 + fVar5 * fVar5) - fVar4);
      if ((fVar10 == 0.0) || (fVar5 < fStack_e0)) {
        fVar12 = fVar10;
        fStack_e0 = fVar5;
      }
      fVar10 = (float)((int)fVar10 + 1);
      pfVar7 = pfVar7 + 4;
    } while ((int)fVar10 < 4);
    if (fStack_e0 <= *(float *)(param_1 + 0x2c) * _DAT_008d646c) {
      fVar2 = afStack_cc[(int)fVar12 * 4];
      *(float *)(param_1 + 0x38) = afStack_cc[(int)fVar12 * 4 + 1];
      fVar1 = afStack_cc[(int)fVar12 * 4 + 2];
      *(float *)(param_1 + 0x34) = fVar2;
      *(float *)(param_1 + 0x3c) = fVar1;
      if (fVar12 != 5.60519e-45) {
        *(float *)(param_1 + 0x24) = fVar12;
        *(undefined1 *)(param_1 + 0x28) = 1;
      }
    }
  }
  return;
}


