// Original: applyIK2BoneSolver
// Cleaned: applyIK2BoneSolver
// Address: 0x08348960


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::anim::Skeleton::applyIK2BoneSolver(dice::ref2::Vec3&, int) */

void __thiscall dice::anim::Skeleton::applyIK2BoneSolver(Skeleton *this,Vec3 *param_1,int param_2)

{
  int iVar1;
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
  int iVar19;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_00;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_01;
  BaseMatrix4<float> *pBVar20;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_02;
  BaseMatrix4 *pBVar21;
  BaseMatrix4 local_11c [64];
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  Mat4 local_9c [64];
  Mat4 local_5c [76];
  
  iVar1 = *(int *)this + param_2 * 0xe8;
  fVar2 = *(float *)(iVar1 + 8);
  fVar3 = *(float *)(iVar1 + 0xc);
  fVar4 = *(float *)(iVar1 + -0xa0);
  fVar5 = *(float *)(iVar1 + -0x90);
  fVar6 = *(float *)(iVar1 + -0x80);
  fVar7 = *(float *)(iVar1 + 0x18);
  fVar8 = *(float *)(iVar1 + 0x10);
  fVar9 = *(float *)(iVar1 + 0x28);
  fVar10 = *(float *)(iVar1 + 0x38);
  iVar19 = 1;
  fVar11 = *(float *)(iVar1 + 0x1c);
  *(float *)(iVar1 + 0x48) = fVar8 * fVar6 + fVar2 * fVar4 + fVar3 * fVar5;
  fVar12 = *(float *)(iVar1 + 0x20);
  fVar13 = *(float *)(iVar1 + 0x2c);
  *(float *)(iVar1 + 0x58) = fVar12 * fVar6 + fVar11 * fVar5 + fVar7 * fVar4;
  fVar14 = *(float *)(iVar1 + 0x30);
  fVar15 = *(float *)(iVar1 + 0x3c);
  *(float *)(iVar1 + 0x68) = fVar14 * fVar6 + fVar9 * fVar4 + fVar13 * fVar5;
  fVar16 = *(float *)(iVar1 + 0x40);
  fVar17 = *(float *)(iVar1 + -0x8c);
  fVar18 = *(float *)(iVar1 + -0x7c);
  *(float *)(iVar1 + 0x78) =
       fVar6 * fVar16 + fVar4 * fVar10 + fVar5 * fVar15 + *(float *)(iVar1 + -0x70);
  fVar4 = *(float *)(iVar1 + -0x9c);
  *(float *)(iVar1 + 0x4c) = fVar8 * fVar18 + fVar2 * fVar4 + fVar3 * fVar17;
  *(float *)(iVar1 + 0x5c) = fVar12 * fVar18 + fVar7 * fVar4 + fVar11 * fVar17;
  *(float *)(iVar1 + 0x6c) = fVar9 * fVar4 + fVar13 * fVar17 + fVar14 * fVar18;
  fVar5 = *(float *)(iVar1 + -0x88);
  *(float *)(iVar1 + 0x7c) =
       fVar4 * fVar10 + fVar17 * fVar15 + fVar18 * fVar16 + *(float *)(iVar1 + -0x6c);
  fVar4 = *(float *)(iVar1 + -0x98);
  fVar6 = *(float *)(iVar1 + -0x78);
  *(float *)(iVar1 + 0x50) = fVar2 * fVar4 + fVar3 * fVar5 + fVar8 * fVar6;
  *(float *)(iVar1 + 0x60) = fVar12 * fVar6 + fVar11 * fVar5 + fVar7 * fVar4;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 100) = 0;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  *(undefined4 *)(iVar1 + 0x84) = 0x3f800000;
  *(float *)(iVar1 + 0x70) = fVar9 * fVar4 + fVar13 * fVar5 + fVar14 * fVar6;
  *(float *)(iVar1 + 0x80) =
       fVar10 * fVar4 + fVar5 * fVar15 + fVar6 * fVar16 + *(float *)(iVar1 + -0x68);
  do {
    iVar19 = iVar19 + -1;
  } while (iVar19 != -1);
  local_ac = *(undefined4 *)(iVar1 + 0x78);
  this_00 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar1 + -0xa0);
  local_a8 = *(undefined4 *)(iVar1 + 0x7c);
  local_a4 = *(undefined4 *)(iVar1 + 0x80);
  local_bc = *(undefined4 *)(iVar1 + -0x70);
  local_b8 = *(undefined4 *)(iVar1 + -0x6c);
  local_b4 = *(undefined4 *)(iVar1 + -0x68);
  local_cc = *(undefined4 *)(iVar1 + -0x158);
  local_c8 = *(undefined4 *)(iVar1 + -0x154);
  local_c4 = *(undefined4 *)(iVar1 + -0x150);
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  maya::applyIK2BoneSolver
            ((Vec3 *)&local_dc,(Vec3 *)&local_cc,(Vec3 *)&local_bc,(Vec3 *)&local_ac,param_1,
             local_9c,local_5c);
  local_dc = *(undefined4 *)(iVar1 + -0x158);
  local_d8 = *(undefined4 *)(iVar1 + -0x154);
  local_d4 = *(undefined4 *)(iVar1 + -0x150);
  pBVar20 = (BaseMatrix4<float> *)(iVar1 + -0x188);
  pBVar21 = local_11c;
  for (iVar19 = 0x10; iVar19 != 0; iVar19 = iVar19 + -1) {
    *(undefined4 *)pBVar21 = *(undefined4 *)pBVar20;
    pBVar20 = pBVar20 + 4;
    pBVar21 = pBVar21 + 4;
  }
  ref2::BaseMatrix4<float>::mult
            ((BaseMatrix4<float> *)(iVar1 + -0x188),local_11c,(BaseMatrix4 *)local_9c);
  *(undefined4 *)(iVar1 + -0x158) = local_dc;
  *(undefined4 *)(iVar1 + -0x154) = local_d8;
  *(undefined4 *)(iVar1 + -0x150) = local_d4;
  this_01 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar1 + -0x90);
  *(undefined4 *)(iVar1 + -0x70) = *(undefined4 *)(iVar1 + -0xb0);
  *(undefined4 *)(iVar1 + -0x6c) = *(undefined4 *)(iVar1 + -0xac);
  *(undefined4 *)(iVar1 + -0x68) = *(undefined4 *)(iVar1 + -0xa8);
  fVar2 = *(float *)(iVar1 + -0x70);
  fVar3 = *(float *)(iVar1 + -0x6c);
  fVar4 = *(float *)(iVar1 + -0x68);
  fVar6 = *(float *)(iVar1 + -0x184) * fVar2 + *(float *)(iVar1 + -0x174) * fVar3 +
          *(float *)(iVar1 + -0x164) * fVar4 + *(float *)(iVar1 + -0x154);
  fVar5 = fVar2 * *(float *)(iVar1 + -0x180) + fVar3 * *(float *)(iVar1 + -0x170) +
          fVar4 * *(float *)(iVar1 + -0x160) + *(float *)(iVar1 + -0x150);
  *(float *)(iVar1 + -0x70) =
       *(float *)(iVar1 + -0x188) * fVar2 + *(float *)(iVar1 + -0x178) * fVar3 +
       *(float *)(iVar1 + -0x168) * fVar4 + *(float *)(iVar1 + -0x158);
  *(float *)(iVar1 + -0x6c) = fVar6;
  *(float *)(iVar1 + -0x68) = fVar5;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  this_02 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar1 + -0x80);
  *(float *)(iVar1 + -0xa0) = *(float *)param_1 - *(float *)(iVar1 + -0x70);
  fVar4 = _DAT_08665f9c;
  *(float *)(iVar1 + -0x9c) = fVar2 - fVar6;
  *(float *)(iVar1 + -0x98) = fVar3 - fVar5;
  local_cc = 0;
  local_c8 = 0xbf800000;
  local_c4 = 0;
  *(undefined4 *)(iVar1 + -0x90) = 0;
  *(undefined4 *)(iVar1 + -0x8c) = 0xbf800000;
  *(undefined4 *)(iVar1 + -0x88) = 0;
  fVar2 = *(float *)(iVar1 + -0x98) * *(float *)(iVar1 + -0x98) +
          *(float *)(iVar1 + -0x9c) * *(float *)(iVar1 + -0x9c) +
          *(float *)(iVar1 + -0xa0) * *(float *)(iVar1 + -0xa0);
  if (fVar4 <= ABS(fVar2 - 1.0)) {
    if (ABS(fVar2) < fVar4) {
      *(undefined4 *)this_00 = 0;
      *(undefined4 *)(iVar1 + -0x9c) = 0;
      *(undefined4 *)(iVar1 + -0x98) = 0;
      iVar19 = -0x4e21;
      goto LAB_08348f27;
    }
    fVar2 = 1.0 / SQRT(fVar2);
    *(float *)this_00 = *(float *)this_00 * fVar2;
    *(float *)(iVar1 + -0x9c) = *(float *)(iVar1 + -0x9c) * fVar2;
    *(float *)(iVar1 + -0x98) = fVar2 * *(float *)(iVar1 + -0x98);
  }
  iVar19 = 0;
LAB_08348f27:
  if ((iVar19 == 0) &&
     (iVar19 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(this_01),
     iVar19 == 0)) {
    *(float *)this_02 =
         *(float *)(iVar1 + -0x88) * *(float *)(iVar1 + -0x9c) -
         *(float *)(iVar1 + -0x8c) * *(float *)(iVar1 + -0x98);
    *(float *)(iVar1 + -0x7c) =
         *(float *)this_01 * *(float *)(iVar1 + -0x98) -
         *(float *)(iVar1 + -0x88) * *(float *)this_00;
    *(float *)(iVar1 + -0x78) =
         *(float *)(iVar1 + -0x8c) * *(float *)this_00 -
         *(float *)this_01 * *(float *)(iVar1 + -0x9c);
    iVar19 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(this_02);
    if (iVar19 == 0) {
      *(float *)this_01 =
           *(float *)(iVar1 + -0x98) * *(float *)(iVar1 + -0x7c) -
           *(float *)(iVar1 + -0x9c) * *(float *)(iVar1 + -0x78);
      *(float *)(iVar1 + -0x8c) =
           *(float *)this_00 * *(float *)(iVar1 + -0x78) -
           *(float *)(iVar1 + -0x98) * *(float *)this_02;
      *(float *)(iVar1 + -0x88) =
           *(float *)(iVar1 + -0x9c) * *(float *)this_02 -
           *(float *)this_00 * *(float *)(iVar1 + -0x7c);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(this_01);
      *(float *)this_00 =
           *(float *)(iVar1 + -0x78) * *(float *)(iVar1 + -0x8c) -
           *(float *)(iVar1 + -0x7c) * *(float *)(iVar1 + -0x88);
      *(float *)(iVar1 + -0x9c) =
           *(float *)this_02 * *(float *)(iVar1 + -0x88) -
           *(float *)(iVar1 + -0x78) * *(float *)this_01;
      *(float *)(iVar1 + -0x98) =
           *(float *)(iVar1 + -0x7c) * *(float *)this_01 -
           *(float *)this_02 * *(float *)(iVar1 + -0x8c);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(this_00);
    }
  }
  return;
}

