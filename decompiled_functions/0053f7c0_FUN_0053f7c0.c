// Function: FUN_0053f7c0
// Address: 0053f7c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0053f7c0(int *param_1,float param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  iVar6 = (**(code **)(*param_1 + 0x20))();
  pfVar1 = (float *)(param_1 + 7);
  fVar2 = *pfVar1;
  fVar3 = (float)param_1[8];
  fVar4 = (float)param_1[9];
  param_5 = (_DAT_008c41e8 / (float)param_1[0x1b]) *
            SQRT((float)param_1[9] * (float)param_1[9] +
                 (float)param_1[8] * (float)param_1[8] + *pfVar1 * *pfVar1) * (float)param_1[0x1a] *
            param_5;
  FUN_004a9e60(iVar6);
  fVar5 = (param_2 + param_3) * param_5;
  param_1[0xd] = (int)(fVar2 * fVar5 + (float)param_1[0xd]);
  param_1[0xe] = (int)(fVar3 * fVar5 + (float)param_1[0xe]);
  param_1[0xf] = (int)(fVar4 * fVar5 + (float)param_1[0xf]);
  fVar2 = *pfVar1;
  fVar3 = (float)param_1[8];
  fVar4 = (float)param_1[9];
  FUN_004a9e60(iVar6 + 0x10);
  fVar5 = (param_2 + param_4) * param_5;
  param_1[0xd] = (int)(fVar2 * fVar5 + (float)param_1[0xd]);
  param_1[0xe] = (int)(fVar3 * fVar5 + (float)param_1[0xe]);
  param_1[0xf] = (int)(fVar4 * fVar5 + (float)param_1[0xf]);
  fVar2 = *pfVar1;
  fVar3 = (float)param_1[8];
  fVar4 = (float)param_1[9];
  FUN_004a9e60(iVar6 + 0x20);
  param_5 = (param_3 + param_4) * param_5;
  param_1[0xd] = (int)(fVar2 * param_5 + (float)param_1[0xd]);
  param_1[0xe] = (int)(fVar3 * param_5 + (float)param_1[0xe]);
  param_1[0xf] = (int)(fVar4 * param_5 + (float)param_1[0xf]);
  return;
}


