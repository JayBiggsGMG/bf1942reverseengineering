// Function: FUN_0067d0d0
// Address: 0067d0d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0067d0d0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float10 fVar8;
  
  pfVar6 = *(float **)(param_1 + 0x9c);
  fVar1 = *param_2;
  fVar2 = pfVar6[0xc];
  fVar3 = param_2[2];
  fVar7 = *pfVar6;
  fVar4 = pfVar6[0xe];
  fVar5 = pfVar6[2];
  FUN_0064fa10();
  fVar8 = (float10)_DAT_008d5c04 -
          ((float10)(fVar1 - fVar2) * (float10)*(float *)(param_1 + 0x178) +
          (float10)(fVar3 - fVar4) * (float10)*(float *)(param_1 + 0x17c)) * (float10)_DAT_0091be04;
  if (fVar7 * (fVar1 - fVar2) + (fVar3 - fVar4) * fVar5 < _DAT_008c41ac) {
    fVar8 = (float10)_DAT_008c53c8 - fVar8;
  }
  return fVar8;
}


