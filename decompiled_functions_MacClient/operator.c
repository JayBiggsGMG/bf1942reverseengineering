/*
 * Program: Battlefield 1942
 * Function: operator*
 * Entry: 007ea3d0
 * Naming: semantic
 */


/* TEMPNAMEPLACEHOLDERVALUE(matrix44 const&, vector4 const&) */

void operator*(matrix44 *param_1,vector4 *param_2)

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
  float *in_r5;
  
  fVar1 = in_r5[1];
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *in_r5;
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 0x18);
  fVar6 = *(float *)(param_2 + 0x1c);
  fVar7 = *(float *)(param_2 + 8);
  fVar8 = *(float *)(param_2 + 0xc);
  fVar9 = in_r5[2];
  fVar10 = *(float *)(param_2 + 0x24);
  fVar11 = *(float *)(param_2 + 0x28);
  fVar12 = *(float *)(param_2 + 0x2c);
  fVar13 = in_r5[3];
  fVar14 = *(float *)(param_2 + 0x34);
  fVar15 = *(float *)(param_2 + 0x38);
  fVar16 = *(float *)(param_2 + 0x3c);
  *(float *)param_1 =
       fVar13 * *(float *)(param_2 + 0x30) +
       fVar9 * *(float *)(param_2 + 0x20) +
       fVar3 * *(float *)param_2 + fVar1 * *(float *)(param_2 + 0x10);
  *(float *)(param_1 + 4) = fVar13 * fVar14 + fVar9 * fVar10 + fVar3 * fVar4 + fVar1 * fVar2;
  *(float *)(param_1 + 8) = fVar13 * fVar15 + fVar9 * fVar11 + fVar3 * fVar7 + fVar1 * fVar5;
  *(float *)(param_1 + 0xc) = fVar13 * fVar16 + fVar9 * fVar12 + fVar3 * fVar8 + fVar1 * fVar6;
  return;
}


