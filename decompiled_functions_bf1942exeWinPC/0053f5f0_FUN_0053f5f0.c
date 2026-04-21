// Function: FUN_0053f5f0
// Address: 0053f5f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0053f5f0(int *param_1,float param_2,float param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float unaff_retaddr;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar5 = (**(code **)(*param_1 + 0x20))();
  fStack_c = param_5 * (float)param_1[4];
  fStack_8 = param_5 * (float)param_1[5];
  fStack_4 = param_5 * (float)param_1[6];
  pfVar6 = (float *)(**(code **)(*DAT_0097d770 + 0x1c))(&fStack_24);
  fVar1 = fStack_10 - *pfVar6;
  fVar2 = fStack_c - pfVar6[1];
  fStack_20 = fStack_8 - pfVar6[2];
  fVar4 = ((float)param_1[0x1a] / (float)param_1[0x1b]) *
          SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fStack_20 * fStack_20) * _DAT_008c41e8;
  fStack_24 = fVar2;
  fStack_1c = fVar1;
  fStack_18 = fVar2;
  fStack_14 = fStack_20;
  FUN_004a9e60(iVar5);
  param_3 = fVar4 * param_3;
  fStack_10 = fVar1 * param_3;
  fStack_c = fStack_24 * param_3;
  fStack_8 = fStack_20 * param_3;
  fStack_20 = fStack_14;
  fStack_24 = fVar2;
  FUN_004a9e60(iVar5 + 0x10);
  param_2 = fVar4 * param_2;
  fVar3 = fStack_20 * param_2;
  fStack_10 = fStack_10 + fVar1 * param_2;
  fStack_c = fStack_24 * param_2 + fStack_c;
  fStack_20 = fStack_14;
  fStack_8 = fVar3 + fStack_8;
  fStack_24 = fVar2;
  FUN_004a9e60(iVar5 + 0x20);
  fVar4 = fVar4 * unaff_retaddr;
  param_1[10] = (int)(fStack_10 + fVar1 * fVar4 + (float)param_1[10]);
  param_1[0xb] = (int)(fStack_24 * fVar4 + fStack_c + (float)param_1[0xb]);
  param_1[0xc] = (int)(fStack_20 * fVar4 + fStack_8 + (float)param_1[0xc]);
  return;
}


