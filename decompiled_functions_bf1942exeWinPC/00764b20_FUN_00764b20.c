// Function: FUN_00764b20
// Address: 00764b20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall
FUN_00764b20(undefined4 *param_1,float *param_2,int *param_3,int param_4,int param_5,int *param_6,
            float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 unaff_EDI;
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
  float fStack_4;
  
  pfVar5 = (float *)(**(code **)(*param_3 + 0x18))();
  fStack_30 = *param_7 - *pfVar5;
  fStack_2c = param_7[1] - pfVar5[1];
  fStack_1c = param_7[2] - pfVar5[2];
  fVar3 = SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_1c * fStack_1c);
  fVar1 = _DAT_008c53c8 / fVar3;
  fStack_30 = fStack_30 * fVar1;
  fStack_28 = fStack_1c * fVar1;
  fStack_24 = fStack_30 * _DAT_008dbe18;
  fStack_20 = fStack_2c * fVar1 * _DAT_008dbe18;
  fVar4 = fStack_28 * _DAT_008dbe18;
  fVar1 = param_7[1];
  fVar2 = param_7[2];
  *param_2 = *param_7 - fStack_24;
  param_2[2] = fVar2 - fVar4;
  param_2[1] = fVar1 - fStack_20;
  iVar6 = *(int *)(param_5 + 0xc);
  fVar3 = fVar3 - _DAT_008dbe18;
  if (*(float *)(iVar6 + 0x18) <= fVar3) {
    if (fVar3 <= *(float *)(iVar6 + 0x1c)) {
      return 0;
    }
    fStack_10 = (fVar3 + _DAT_008eaf04) - *(float *)(iVar6 + 0x18);
    fStack_18 = fStack_30 * fStack_10;
    fStack_10 = fStack_28 * fStack_10;
    pfVar5 = (float *)(**(code **)(*param_3 + 0x18))();
    piVar8 = DAT_00a89cd8;
    fStack_c = fStack_18 + *pfVar5;
    fStack_4 = fStack_10 + pfVar5[2];
    fStack_34 = 0.0;
    iVar6 = (**(code **)(*param_6 + 0x18))();
    pfVar5 = (float *)(**(code **)(*param_6 + 0x18))();
    fStack_20 = *(float *)(iVar6 + 8);
    fStack_24 = *pfVar5;
    fStack_30 = fStack_c;
    fStack_2c = fStack_4;
    iVar6 = (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x94))();
    pfVar5 = &fStack_28;
    pfVar7 = &fStack_34;
  }
  else {
    fVar3 = (*(float *)(iVar6 + 0x18) + _DAT_008eaf04) - fVar3;
    fStack_24 = fStack_30 * fVar3;
    fStack_1c = fStack_28 * fVar3;
    pfVar5 = (float *)(**(code **)(*param_3 + 0x18))();
    piVar8 = DAT_00a89cd8;
    fStack_18 = *pfVar5 - fStack_24;
    fStack_10 = pfVar5[2] - fStack_1c;
    fStack_34 = 0.0;
    iVar6 = (**(code **)(*param_3 + 0x18))();
    pfVar5 = (float *)(**(code **)(*param_3 + 0x18))();
    fStack_2c = *(float *)(iVar6 + 8);
    fStack_30 = *pfVar5;
    fStack_24 = fStack_18;
    fStack_20 = fStack_10;
    iVar6 = (**(code **)(**(int **)(*(int *)(param_4 + 4) + 0x20) + 0x94))();
    pfVar5 = &fStack_34;
    pfVar7 = &fStack_28;
  }
  (**(code **)(*piVar8 + 0x54))
            (*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),pfVar7,pfVar5,&stack0xffffffc4);
  param_1[2] = unaff_EDI;
  *param_1 = 2;
  param_1[1] = 0;
  return 1;
}


