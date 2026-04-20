/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::transform
 * Entry: 003b9624
 * Naming: semantic
 */


/* dice::anim::Skeleton::transform(dice::ref2::Mat4 const*, int) */

void __thiscall dice::anim::Skeleton::transform(Skeleton *this,Mat4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  Skeleton *this_00;
  float *pfVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar11;
  int iVar12;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar13;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar14;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar15;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar16;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar17;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_b0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_a0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_90 [16];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  
  uVar7 = (ulonglong)(int)param_1;
  this_00 = (Skeleton *)FUN_007a44cc(this);
  lVar8 = ZEXT48(&stack0x00000000) - 0xc0;
  iVar12 = 0;
  dVar22 = 0.0;
  dVar23 = 1.0;
  for (iVar9 = 0; iVar9 < *(int *)(this_00 + 4); iVar9 = iVar9 + 1) {
    iVar10 = *(int *)this_00 + iVar12;
    if (*(int *)(iVar10 + 0xdc) < 0) {
      if ((param_2 < 0) || (*(int *)(iVar10 + 0xcc) <= param_2)) {
        iVar4 = *(int *)(iVar10 + 0xe0);
        if (iVar4 != -1) {
          applyIK2BoneSolver(this_00,(Vec3 *)(*(int *)(this_00 + 8) + iVar4 * 0x50),iVar9);
        }
        iVar6 = *(int *)(iVar10 + 4);
        if (iVar6 == 0) {
          if ((uVar7 & 0xffffffff) == 0) {
            *(undefined8 *)(iVar10 + 0x48) = *(undefined8 *)(iVar10 + 8);
            *(undefined8 *)(iVar10 + 0x50) = *(undefined8 *)(iVar10 + 0x10);
            *(undefined8 *)(iVar10 + 0x58) = *(undefined8 *)(iVar10 + 0x18);
            *(undefined8 *)(iVar10 + 0x60) = *(undefined8 *)(iVar10 + 0x20);
            *(undefined8 *)(iVar10 + 0x68) = *(undefined8 *)(iVar10 + 0x28);
            *(undefined8 *)(iVar10 + 0x70) = *(undefined8 *)(iVar10 + 0x30);
            *(undefined8 *)(iVar10 + 0x78) = *(undefined8 *)(iVar10 + 0x38);
            *(undefined8 *)(iVar10 + 0x80) = *(undefined8 *)(iVar10 + 0x40);
          }
          else {
            pBVar11 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)uVar7;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 8),1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 8),0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 8),2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),0);
            *pfVar5 = (float)dVar20;
            pBVar18 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x18);
            pBVar15 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x58);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar18,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar18,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar18,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,0);
            *pfVar5 = (float)dVar20;
            pBVar17 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x28);
            pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x68);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar17,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar17,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar17,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,0);
            *pfVar5 = (float)dVar20;
            pBVar16 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x38);
            pBVar13 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x78);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar16,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar16,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar16,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x30,0);
            dVar20 = (double)(float)((double)*pfVar5 + dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,0);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 8),1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 8),0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 8),2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),1);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar18,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar18,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar18,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,1);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar17,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar17,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar17,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,1);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar16,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar16,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar16,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x30,1);
            dVar20 = (double)(float)((double)*pfVar5 + dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,1);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 8),1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 8),0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 8),2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),2);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar18,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar18,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar18,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,2);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar17,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar17,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar17,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,2);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar16,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar16,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar16,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x30,2);
            dVar20 = (double)(float)((double)*pfVar5 + dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,2);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),3);
            *pfVar5 = (float)dVar22;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,3);
            *pfVar5 = (float)dVar22;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,3);
            *pfVar5 = (float)dVar22;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,3);
            *pfVar5 = (float)dVar23;
          }
          pBVar11 = *(BaseVector4<float,dice::ref2::VectorTraits4<float>> **)(iVar10 + 0x88);
          if (pBVar11 != (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)0x0) {
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_f0,0);
            *pfVar5 = (float)dVar20;
            pBVar15 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x58);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_e0,0);
            *pfVar5 = (float)dVar20;
            pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x68);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_d0,0);
            *pfVar5 = (float)dVar20;
            pBVar13 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x78);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,0);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x30,0);
            dVar20 = (double)(float)((double)*pfVar5 + dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         lVar8,0);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_f0,1);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_e0,1);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_d0,1);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,1);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x30,1);
            dVar20 = (double)(float)((double)*pfVar5 + dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         lVar8,1);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         (iVar10 + 0x48),2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_f0,2);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar15,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_e0,2);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar14,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_d0,2);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x10,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,1);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,0);
            dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x20,2);
            dVar20 = (double)*pfVar5;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar13,2);
            dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        (pBVar11 + 0x30,2);
            dVar20 = (double)(float)((double)*pfVar5 + dVar20);
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         lVar8,2);
            *pfVar5 = (float)dVar20;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_f0,3);
            *pfVar5 = (float)dVar22;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_e0,3);
            *pfVar5 = (float)dVar22;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         &local_d0,3);
            *pfVar5 = (float)dVar22;
            pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                        ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                         lVar8,3);
            *pfVar5 = (float)dVar23;
            *(undefined8 *)(iVar10 + 0x48) = local_f0;
            *(undefined8 *)(iVar10 + 0x50) = local_e8;
            *(undefined8 *)(iVar10 + 0x58) = local_e0;
            *(undefined8 *)(iVar10 + 0x60) = local_d8;
            *(undefined8 *)(iVar10 + 0x68) = local_d0;
            *(undefined8 *)(iVar10 + 0x70) = local_c8;
            *(undefined8 *)(iVar10 + 0x78) = local_c0;
            *(undefined8 *)(iVar10 + 0x80) = local_b8;
          }
        }
        else if (*(int *)(iVar10 + 0x88) == 0) {
          pBVar11 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar6 + 0x48);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 0x48),0);
          *pfVar5 = (float)dVar20;
          pBVar13 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x18);
          pBVar16 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x58);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar16,0);
          *pfVar5 = (float)dVar20;
          pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x28);
          pBVar17 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x68);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar17,0);
          *pfVar5 = (float)dVar20;
          pBVar15 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x38);
          pBVar18 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x78);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x78),0);
          dVar20 = (double)(float)((double)*pfVar5 + dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar18,0);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 0x48),1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar16,1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar17,1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x78),1);
          dVar20 = (double)(float)((double)*pfVar5 + dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar18,1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 0x48),2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar16,2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar17,2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x78),2);
          dVar20 = (double)(float)((double)*pfVar5 + dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar18,2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 0x48),3);
          *pfVar5 = (float)dVar22;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar16,3);
          *pfVar5 = (float)dVar22;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar17,3);
          *pfVar5 = (float)dVar22;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar18,3);
          *pfVar5 = (float)dVar23;
        }
        else {
          pBVar15 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar6 + 0x48);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,0);
          *pfVar5 = (float)dVar20;
          pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x18);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,0);
          *pfVar5 = (float)dVar20;
          pBVar13 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x28);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,0);
          *pfVar5 = (float)dVar20;
          pBVar11 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x38);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x78),0);
          dVar20 = (double)(float)((double)*pfVar5 + dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       &local_80,0);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x78),1);
          dVar20 = (double)(float)((double)*pfVar5 + dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       &local_80,1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 8),2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x58),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar15,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x68),2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar6 + 0x78),2);
          dVar20 = (double)(float)((double)*pfVar5 + dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       &local_80,2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,3);
          *pfVar5 = (float)dVar22;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,3);
          *pfVar5 = (float)dVar22;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,3);
          *pfVar5 = (float)dVar22;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       &local_80,3);
          uVar3 = local_78;
          uVar2 = local_7c;
          uVar1 = local_80;
          *pfVar5 = (float)dVar23;
          pBVar11 = *(BaseVector4<float,dice::ref2::VectorTraits4<float>> **)(iVar10 + 0x88);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x10,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x20,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 0x48),0);
          *pfVar5 = (float)dVar20;
          pBVar14 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x58);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x10,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x20,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,0);
          *pfVar5 = (float)dVar20;
          pBVar13 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar10 + 0x68);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x10,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x20,0);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,0);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x10,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x20,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 0x48),1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x10,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x20,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x10,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x20,1);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,1);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x10,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x20,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_b0,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                       (iVar10 + 0x48),2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x10,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,0);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x20,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_a0,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar14,2);
          *pfVar5 = (float)dVar20;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x10,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,1);
          dVar21 = (double)(float)((double)*pfVar5 * dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11,2);
          dVar20 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,0);
          dVar20 = (double)(float)((double)*pfVar5 * dVar20 + dVar21);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar11 + 0x20,2);
          dVar21 = (double)*pfVar5;
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (aBStack_90,2);
          dVar20 = (double)(float)((double)*pfVar5 * dVar21 + dVar20);
          pfVar5 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                      (pBVar13,2);
          *pfVar5 = (float)dVar20;
          *(undefined4 *)(iVar10 + 0x78) = uVar1;
          *(undefined4 *)(iVar10 + 0x7c) = uVar2;
          *(undefined4 *)(iVar10 + 0x80) = uVar3;
        }
        if (iVar4 != -1) {
          iVar4 = iVar4 * 0x50;
          iVar6 = *(int *)(this_00 + 8) + iVar4;
          uVar1 = *(undefined4 *)(iVar6 + 0x30);
          *(undefined4 *)(iVar10 + 0x68) = *(undefined4 *)(iVar6 + 0x2c);
          *(undefined4 *)(iVar10 + 0x6c) = uVar1;
          *(undefined4 *)(iVar10 + 0x70) = *(undefined4 *)(iVar6 + 0x34);
          iVar6 = *(int *)(this_00 + 8) + iVar4;
          uVar1 = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)(iVar10 + 0x58) = *(undefined4 *)(iVar6 + 0x1c);
          *(undefined4 *)(iVar10 + 0x5c) = uVar1;
          *(undefined4 *)(iVar10 + 0x60) = *(undefined4 *)(iVar6 + 0x24);
          iVar4 = *(int *)(this_00 + 8) + iVar4;
          uVar1 = *(undefined4 *)(iVar4 + 0x10);
          *(undefined4 *)(iVar10 + 0x48) = *(undefined4 *)(iVar4 + 0xc);
          *(undefined4 *)(iVar10 + 0x4c) = uVar1;
          *(undefined4 *)(iVar10 + 0x50) = *(undefined4 *)(iVar4 + 0x14);
        }
      }
      else {
        iVar4 = *(int *)(iVar10 + 4);
        if (iVar4 != 0) {
          uVar1 = *(undefined4 *)(iVar4 + 0x7c);
          *(undefined4 *)(iVar10 + 0x78) = *(undefined4 *)(iVar4 + 0x78);
          *(undefined4 *)(iVar10 + 0x7c) = uVar1;
          *(undefined4 *)(iVar10 + 0x80) = *(undefined4 *)(iVar4 + 0x80);
        }
      }
    }
    else {
      iVar4 = *(int *)this_00 + *(int *)(iVar10 + 0xdc) * 0xe8;
      uVar19 = *(undefined8 *)(iVar4 + 0x50);
      *(undefined8 *)(iVar10 + 0x48) = *(undefined8 *)(iVar4 + 0x48);
      *(undefined8 *)(iVar10 + 0x50) = uVar19;
      uVar19 = *(undefined8 *)(iVar4 + 0x60);
      *(undefined8 *)(iVar10 + 0x58) = *(undefined8 *)(iVar4 + 0x58);
      *(undefined8 *)(iVar10 + 0x60) = uVar19;
      uVar19 = *(undefined8 *)(iVar4 + 0x70);
      *(undefined8 *)(iVar10 + 0x68) = *(undefined8 *)(iVar4 + 0x68);
      *(undefined8 *)(iVar10 + 0x70) = uVar19;
      uVar19 = *(undefined8 *)(iVar4 + 0x80);
      *(undefined8 *)(iVar10 + 0x78) = *(undefined8 *)(iVar4 + 0x78);
      *(undefined8 *)(iVar10 + 0x80) = uVar19;
    }
    iVar12 = iVar12 + 0xe8;
  }
  FUN_007a4518();
  return;
}


