/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::mult
 * Entry: 007f8f1c
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::mult(dice::ref2::BaseMatrix4<float> const&,
   dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::mult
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
  float fVar18;
  float fVar19;
  float fVar20;
  float *pfVar21;
  
  pfVar21 = (float *)FUN_007a44b8(this);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x34);
  fVar5 = *(float *)param_1;
  fVar6 = *(float *)param_2;
  fVar7 = *(float *)(param_1 + 0x10);
  fVar8 = *(float *)(param_1 + 0x24);
  fVar9 = *(float *)(param_2 + 0x14);
  fVar10 = *(float *)(param_1 + 0x30);
  fVar11 = *(float *)(param_1 + 8);
  fVar12 = *(float *)(param_2 + 0x20);
  fVar13 = *(float *)(param_1 + 0x20);
  fVar14 = *(float *)(param_1 + 0x18);
  *pfVar21 = fVar11 * fVar12 + fVar5 * fVar6 + fVar1 * fVar2;
  fVar15 = *(float *)(param_1 + 0x38);
  fVar16 = *(float *)(param_2 + 4);
  fVar17 = *(float *)(param_1 + 0x28);
  fVar18 = *(float *)(param_2 + 0x30);
  pfVar21[4] = fVar14 * fVar12 + fVar7 * fVar6 + fVar3 * fVar2;
  fVar19 = *(float *)(param_2 + 0x18);
  pfVar21[8] = fVar17 * fVar12 + fVar13 * fVar6 + fVar8 * fVar2;
  fVar20 = *(float *)(param_2 + 0x24);
  pfVar21[0xc] = fVar18 + fVar15 * fVar12 + fVar10 * fVar6 + fVar4 * fVar2;
  fVar2 = *(float *)(param_2 + 8);
  pfVar21[1] = fVar11 * fVar20 + fVar5 * fVar16 + fVar1 * fVar9;
  fVar6 = *(float *)(param_2 + 0x34);
  pfVar21[5] = fVar14 * fVar20 + fVar7 * fVar16 + fVar3 * fVar9;
  fVar12 = *(float *)(param_2 + 0x28);
  pfVar21[9] = fVar17 * fVar20 + fVar13 * fVar16 + fVar8 * fVar9;
  fVar18 = *(float *)(param_2 + 0x38);
  pfVar21[0xd] = fVar6 + fVar15 * fVar20 + fVar10 * fVar16 + fVar4 * fVar9;
  pfVar21[2] = fVar11 * fVar12 + fVar5 * fVar2 + fVar1 * fVar19;
  pfVar21[6] = fVar14 * fVar12 + fVar7 * fVar2 + fVar3 * fVar19;
  pfVar21[10] = fVar17 * fVar12 + fVar13 * fVar2 + fVar8 * fVar19;
  pfVar21[0xe] = fVar18 + fVar15 * fVar12 + fVar10 * fVar2 + fVar4 * fVar19;
  pfVar21[3] = 0.0;
  pfVar21[7] = 0.0;
  pfVar21[0xb] = 0.0;
  pfVar21[0xf] = 1.0;
  FUN_007a4504();
  return;
}


