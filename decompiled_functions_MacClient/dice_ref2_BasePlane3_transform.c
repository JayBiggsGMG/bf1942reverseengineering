/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BasePlane3<float>::transform
 * Entry: 00845bcc
 * Naming: semantic
 */


/* dice::ref2::BasePlane3<float>::transform(dice::ref2::BasePlane3<float> const&,
   dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BasePlane3<float>::transform
          (BasePlane3<float> *this,BasePlane3 *param_1,BaseMatrix4 *param_2)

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
  
  pfVar21 = (float *)FUN_007a44cc(this);
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_2 + 0x14);
  fVar17 = -fVar1 * fVar3;
  fVar6 = *(float *)(param_2 + 0x10);
  fVar7 = *(float *)(param_2 + 0x18);
  fVar18 = -fVar2 * fVar3;
  fVar8 = *(float *)(param_2 + 4);
  fVar9 = *(float *)(param_2 + 0x24);
  fVar3 = -fVar4 * fVar3;
  fVar10 = *(float *)param_2;
  fVar11 = *(float *)(param_2 + 8);
  fVar12 = *(float *)(param_2 + 0x20);
  fVar13 = *(float *)(param_2 + 0x34);
  fVar14 = *(float *)(param_2 + 0x28);
  fVar15 = *(float *)(param_2 + 0x30);
  fVar16 = *(float *)(param_2 + 0x38);
  fVar20 = fVar12 * fVar4 + fVar10 * fVar2 + fVar6 * fVar1;
  fVar19 = fVar9 * fVar4 + fVar8 * fVar2 + fVar5 * fVar1;
  *pfVar21 = fVar20;
  pfVar21[1] = fVar19;
  fVar1 = fVar14 * fVar4 + fVar11 * fVar2 + fVar7 * fVar1;
  pfVar21[2] = fVar1;
  pfVar21[3] = -(fVar1 * (fVar16 + fVar14 * fVar3 + fVar11 * fVar18 + fVar7 * fVar17) +
                fVar20 * (fVar15 + fVar12 * fVar3 + fVar10 * fVar18 + fVar6 * fVar17) +
                fVar19 * (fVar13 + fVar9 * fVar3 + fVar8 * fVar18 + fVar5 * fVar17));
  FUN_007a4518();
  return;
}


