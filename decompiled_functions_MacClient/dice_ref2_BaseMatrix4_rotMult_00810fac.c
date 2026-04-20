/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::rotMult
 * Entry: 00810fac
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::rotMult(dice::ref2::BaseMatrix4<float> const&,
   dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::rotMult
          (BaseMatrix4<float> *this,BaseMatrix4 *param_1,BaseMatrix4 *param_2)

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
  float *pfVar18;
  
  pfVar18 = (float *)FUN_007a44c0(this);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)param_2;
  fVar6 = *(float *)(param_1 + 0x24);
  fVar7 = *(float *)(param_1 + 0x10);
  fVar8 = *(float *)(param_1 + 8);
  fVar9 = *(float *)(param_2 + 0x20);
  fVar10 = *(float *)(param_2 + 0x14);
  fVar11 = *(float *)(param_1 + 0x20);
  fVar12 = *(float *)(param_1 + 0x18);
  fVar13 = *(float *)(param_2 + 4);
  *pfVar18 = fVar8 * fVar9 + fVar4 * fVar5 + fVar1 * fVar2;
  fVar14 = *(float *)(param_2 + 0x18);
  fVar15 = *(float *)(param_1 + 0x28);
  fVar16 = *(float *)(param_2 + 0x24);
  pfVar18[4] = fVar12 * fVar9 + fVar7 * fVar5 + fVar3 * fVar2;
  fVar17 = *(float *)(param_2 + 8);
  pfVar18[8] = fVar15 * fVar9 + fVar11 * fVar5 + fVar6 * fVar2;
  fVar2 = *(float *)(param_2 + 0x28);
  pfVar18[1] = fVar8 * fVar16 + fVar4 * fVar13 + fVar1 * fVar10;
  pfVar18[5] = fVar12 * fVar16 + fVar7 * fVar13 + fVar3 * fVar10;
  pfVar18[9] = fVar15 * fVar16 + fVar11 * fVar13 + fVar6 * fVar10;
  pfVar18[2] = fVar8 * fVar2 + fVar4 * fVar17 + fVar1 * fVar14;
  pfVar18[6] = fVar12 * fVar2 + fVar7 * fVar17 + fVar3 * fVar14;
  pfVar18[10] = fVar15 * fVar2 + fVar11 * fVar17 + fVar6 * fVar14;
  FUN_007a450c();
  return;
}


