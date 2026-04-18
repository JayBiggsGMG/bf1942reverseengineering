// Function: FUN_0067d160
// Address: 0067d160


void __fastcall FUN_0067d160(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  
  pfVar5 = (float *)(**(code **)(*DAT_009a9464 + 0x80))();
  pfVar6 = (float *)FUN_00462660();
  fVar1 = pfVar6[1];
  fVar2 = pfVar5[1];
  fVar3 = pfVar6[2];
  fVar4 = pfVar5[2];
  *(float *)(param_1 + 0x168) = *pfVar6 * *pfVar5;
  *(float *)(param_1 + 0x170) = fVar3 * fVar4;
  *(float *)(param_1 + 0x16c) = fVar1 * fVar2;
  return;
}


