// Function: FUN_0060a030
// Address: 0060a030


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0060a030(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float10 fVar25;
  
  fVar1 = *param_3;
  fVar2 = *param_2;
  fVar3 = param_3[1];
  fVar4 = param_2[1];
  fVar5 = param_3[2];
  fVar6 = param_2[2];
  fVar7 = param_1[4];
  fVar8 = param_1[8];
  fVar9 = *param_1;
  fVar10 = param_1[9];
  fVar11 = param_1[1];
  fVar12 = param_1[5];
  fVar13 = *param_4;
  fVar14 = *param_2;
  fVar15 = param_4[1];
  fVar16 = param_2[1];
  fVar17 = param_4[2];
  fVar18 = param_2[2];
  fVar19 = param_1[4];
  fVar20 = param_1[8];
  fVar21 = *param_1;
  fVar22 = param_1[9];
  fVar23 = param_1[1];
  fVar24 = param_1[5];
  *param_4 = *param_3;
  param_4[1] = param_3[1];
  param_4[2] = param_3[2];
  fVar25 = (float10)fpatan((((float10)fVar3 - (float10)fVar4) * (float10)fVar12 +
                           ((float10)fVar1 - (float10)fVar2) * (float10)fVar11 +
                           ((float10)fVar5 - (float10)fVar6) * (float10)fVar10) -
                           (((float10)fVar15 - (float10)fVar16) * (float10)fVar24 +
                           ((float10)fVar13 - (float10)fVar14) * (float10)fVar23 +
                           ((float10)fVar17 - (float10)fVar18) * (float10)fVar22),
                           (float10)(float)(((float10)fVar1 - (float10)fVar2) * (float10)fVar9 +
                                           ((float10)fVar5 - (float10)fVar6) * (float10)fVar8 +
                                           ((float10)fVar3 - (float10)fVar4) * (float10)fVar7) -
                           (float10)(float)(((float10)fVar13 - (float10)fVar14) * (float10)fVar21 +
                                           ((float10)fVar17 - (float10)fVar18) * (float10)fVar20 +
                                           ((float10)fVar15 - (float10)fVar16) * (float10)fVar19));
  return fVar25 - (float10)_DAT_00914c08;
}


