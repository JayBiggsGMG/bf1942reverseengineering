/*
 * Program: Battlefield 1942
 * Function: dice::anim::BoneAnimation::applyOnSkeleton
 * Entry: 003aa488
 * Naming: semantic
 */


/* dice::anim::BoneAnimation::applyOnSkeleton(dice::anim::Skeleton&, float, float, int) */

void dice::anim::BoneAnimation::applyOnSkeleton
               (Skeleton *param_1,float param_2,float param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  short sVar8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar6;
  BaseVector3 *pBVar7;
  ulonglong in_r7;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint unaff_r26;
  int iVar12;
  BaseMatrix4 *this;
  BaseMatrix4<float> *pBVar13;
  uint uVar14;
  int iVar15;
  double extraout_f1;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double in_f27;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  float fVar26;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_148 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_13c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_130 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_124 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_118 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_10c [12];
  Vec3 aVStack_100 [16];
  Quat aQStack_f0 [16];
  Quat aQStack_e0 [16];
  Vec3 aVStack_d0 [16];
  Quat aQStack_c0 [16];
  Quat aQStack_b0 [16];
  undefined4 local_a0;
  uint uStack_9c;
  longlong local_98;
  undefined4 local_90;
  uint uStack_8c;
  
  dVar18 = (double)param_3;
  iVar5 = FUN_007a44b8((double)param_2,param_1);
  uVar9 = (uint)in_r7;
  dVar19 = extraout_f1;
  if (*(char *)(iVar5 + 3) == '\0') {
    *(undefined1 *)(iVar5 + 3) = 1;
    iVar11 = 0;
    for (uVar14 = 0; uVar14 < *(uint *)(iVar5 + 8); uVar14 = uVar14 + 1) {
      if (*(short *)(*(int *)(iVar5 + 4) + iVar11) == -1) {
        sVar8 = Skeleton::getBoneIndex
                          ((Skeleton *)param_4,*(short *)(*(int *)(iVar5 + 0x1c) + iVar11));
        if (sVar8 == -1) {
          *(undefined2 *)(*(int *)(iVar5 + 4) + iVar11) = 0xfffe;
        }
        else {
          *(short *)(*(int *)(iVar5 + 4) + iVar11) = sVar8;
        }
      }
      iVar11 = iVar11 + 2;
    }
    *(undefined4 *)(iVar5 + 0x20) = 0;
  }
  cVar1 = *(char *)(iVar5 + 0x30);
  uVar2 = *(ushort *)(iVar5 + 0x28);
  uVar14 = (uint)uVar2;
  if (cVar1 == '\0') {
    uVar14 = uVar14 - 1;
  }
  iVar11 = -1;
  if (cVar1 == '\0') {
    if (dVar19 <= 1.0) {
      if (dVar19 < 0.0) {
        iVar11 = 0;
        unaff_r26 = 1;
        in_f27 = 0.0;
      }
    }
    else {
      iVar11 = uVar14 - 1;
      in_f27 = 1.0;
      unaff_r26 = uVar14;
    }
  }
  if (iVar11 == -1) {
    if (dVar19 != (double)DAT_009270a4) {
      DAT_009270a4 = (float)dVar19;
      dVar21 = (double)_modf(dVar19);
      DAT_00a5e5b0 = (float)dVar21;
      if (DAT_00a5e5b0 < 0.0) {
        DAT_00a5e5b0 = DAT_00a5e5b0 + 1.0;
      }
    }
    uStack_9c = uVar14 ^ 0x80000000;
    local_a0 = 0x43300000;
    local_90 = 0x43300000;
    fVar26 = DAT_00a5e5b0 * (float)((double)CONCAT44(0x43300000,uStack_9c) - 4503601774854144.0);
    uVar14 = (uint)fVar26;
    local_98 = (longlong)(int)uVar14;
    uStack_8c = uVar14 ^ 0x80000000;
    iVar11 = uVar14 - ((int)uVar14 / (int)(uint)uVar2) * (uint)uVar2;
    in_f27 = (double)(fVar26 - (float)((double)CONCAT44(0x43300000,uStack_8c) - 4503601774854144.0))
    ;
    unaff_r26 = (iVar11 + 1) - ((iVar11 + 1) / (int)(uint)uVar2) * (uint)uVar2;
  }
  bVar3 = false;
  if ((0 < (int)uVar9) && ((in_r7 & 0x10000) != 0)) {
    uVar9 = uVar9 & 0xfffeffff;
    bVar3 = true;
  }
  dVar23 = 1.0;
  iVar10 = 0;
  iVar15 = 0;
  dVar21 = (double)(float)(1.0 - in_f27);
  dVar25 = 1e-06;
  dVar24 = 0.0;
  for (iVar12 = 0; iVar12 < (int)(uint)*(byte *)(iVar5 + 0x2a); iVar12 = iVar12 + 1) {
    uVar2 = *(ushort *)(*(int *)(iVar5 + 4) + iVar10);
    uVar14 = (uint)uVar2;
    if ((((int)uVar9 < 0) || (*(int *)(*(int *)param_4 + iVar15 + 0xcc) <= (int)uVar9)) &&
       (uVar2 < 0xfffe)) {
      local_1ac = (float)dVar23;
      local_1b8 = (float)dVar24;
      local_1b4 = (float)dVar24;
      local_1b0 = (float)dVar24;
      CompressedAnim::GetQuat((CompressedAnim *)(iVar5 + 0x28),iVar12,iVar11,(Quat *)&local_1b8);
      if (bVar3) {
        local_1a8 = (float)dVar24;
        local_1a4 = (float)dVar24;
        local_1a0 = (float)dVar24;
        CompressedAnim::GetTrans((CompressedAnim *)(iVar5 + 0x28),iVar12,iVar11,(Vec3 *)&local_1a8);
        this = (BaseMatrix4 *)(*(int *)param_4 + uVar14 * 0xe8 + 8);
        ref2::BaseQuaternion<float>::toMat((BaseQuaternion<float> *)&local_1b8,this);
        pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)this,3);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar6,(BaseVector3 *)&local_1a8);
      }
      else {
        local_18c = (float)dVar23;
        local_198 = (float)dVar24;
        local_194 = (float)dVar24;
        local_190 = (float)dVar24;
        CompressedAnim::GetQuat
                  ((CompressedAnim *)(iVar5 + 0x28),iVar12,unaff_r26,(Quat *)&local_198);
        local_17c = (float)dVar23;
        local_188 = (float)dVar24;
        local_184 = (float)dVar24;
        local_180 = (float)dVar24;
        fVar26 = ref2::dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                           ((BaseVector3 *)&local_1b8,(BaseVector3 *)&local_198);
        fVar26 = local_1ac * local_18c + fVar26;
        dVar16 = (double)fVar26;
        if (dVar24 <= dVar16) {
          dVar20 = in_f27;
          dVar22 = dVar21;
          if (dVar25 < (double)(float)(dVar23 - dVar16)) {
            dVar16 = (double)ref2::acos(fVar26);
            dVar17 = (double)ref2::sin((float)dVar16);
            dVar22 = dVar21;
            dVar21 = (double)ref2::sin((float)(dVar21 * dVar16));
            dVar21 = (double)(float)(dVar21 / dVar17);
            dVar20 = in_f27;
            dVar16 = (double)ref2::sin((float)(in_f27 * dVar16));
            in_f27 = (double)(float)(dVar16 / dVar17);
          }
          local_17c = (float)(dVar21 * (double)local_1ac +
                             (double)(float)(in_f27 * (double)local_18c));
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    (aBStack_10c,(float)in_f27);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    (aBStack_118,(float)dVar21);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_124,(BaseVector3 *)aBStack_118);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_188,
                     (BaseVector3 *)aBStack_124);
          in_f27 = dVar20;
          dVar21 = dVar22;
        }
        else {
          dVar20 = in_f27;
          dVar22 = dVar21;
          if (dVar25 < (double)(float)(dVar23 + dVar16)) {
            dVar16 = (double)ref2::acos((float)-dVar16);
            dVar17 = (double)ref2::sin((float)dVar16);
            dVar22 = dVar21;
            dVar21 = (double)ref2::sin((float)(dVar21 * dVar16));
            dVar21 = (double)(float)(dVar21 / dVar17);
            dVar20 = in_f27;
            dVar16 = (double)ref2::sin((float)(in_f27 * dVar16));
            in_f27 = (double)(float)(dVar16 / dVar17);
          }
          local_17c = (float)(dVar21 * (double)local_1ac -
                             (double)(float)(in_f27 * (double)local_18c));
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    (aBStack_130,(float)-in_f27);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    (aBStack_13c,(float)dVar21);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_148,(BaseVector3 *)aBStack_13c);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_188,
                     (BaseVector3 *)aBStack_148);
          in_f27 = dVar20;
          dVar21 = dVar22;
        }
        local_178 = (float)dVar24;
        local_174 = (float)dVar24;
        local_170 = (float)dVar24;
        CompressedAnim::GetTrans((CompressedAnim *)(iVar5 + 0x28),iVar12,iVar11,(Vec3 *)&local_178);
        local_16c = (float)dVar24;
        local_168 = (float)dVar24;
        local_164 = (float)dVar24;
        CompressedAnim::GetTrans
                  ((CompressedAnim *)(iVar5 + 0x28),iVar12,unaff_r26,(Vec3 *)&local_16c);
        bVar4 = false;
        if (((local_178 == local_16c) && (local_174 == local_168)) && (local_170 == local_164)) {
          bVar4 = true;
        }
        if (bVar4) {
          pBVar13 = (BaseMatrix4<float> *)(*(int *)param_4 + uVar14 * 0xe8 + 8);
          pBVar7 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](pBVar13,3);
          ref2::Vec3::Vec3(aVStack_d0,pBVar7);
          if (dVar18 < dVar23) {
            ref2::Quat::Quat(aQStack_c0,(BaseMatrix4 *)pBVar13);
            ref2::Quat::Quat(aQStack_b0);
            ref2::BaseQuaternion<float>::slerp
                      ((BaseQuaternion<float> *)aQStack_b0,(BaseQuaternion *)aQStack_c0,
                       (BaseQuaternion *)&local_188,(float)dVar18);
            ref2::BaseQuaternion<float>::toMat
                      ((BaseQuaternion<float> *)aQStack_b0,(BaseMatrix4 *)pBVar13);
            pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     ref2::BaseMatrix4<float>::operator[](pBVar13,3);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::interpolate
                      (pBVar6,(BaseVector3 *)aVStack_d0,(BaseVector3 *)&local_178,(float)dVar18);
          }
          else {
            ref2::BaseQuaternion<float>::toMat
                      ((BaseQuaternion<float> *)&local_188,(BaseMatrix4 *)pBVar13);
            pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     ref2::BaseMatrix4<float>::operator[](pBVar13,3);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar6,(BaseVector3 *)&local_178);
          }
        }
        else {
          local_160 = local_178;
          local_15c = local_174;
          local_158 = local_170;
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_154,
                     local_16c - local_178,local_168 - local_174,local_164 - local_170);
          local_158 = local_158 + (float)((double)local_14c * in_f27);
          local_15c = local_15c + (float)((double)local_150 * in_f27);
          local_160 = local_160 + (float)((double)local_154 * in_f27);
          pBVar13 = (BaseMatrix4<float> *)(*(int *)param_4 + uVar14 * 0xe8 + 8);
          pBVar7 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](pBVar13,3);
          ref2::Vec3::Vec3(aVStack_100,pBVar7);
          if (dVar18 < dVar23) {
            ref2::Quat::Quat(aQStack_f0,(BaseMatrix4 *)pBVar13);
            ref2::Quat::Quat(aQStack_e0);
            ref2::BaseQuaternion<float>::slerp
                      ((BaseQuaternion<float> *)aQStack_e0,(BaseQuaternion *)aQStack_f0,
                       (BaseQuaternion *)&local_188,(float)dVar18);
            ref2::BaseQuaternion<float>::toMat
                      ((BaseQuaternion<float> *)aQStack_e0,(BaseMatrix4 *)pBVar13);
            pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     ref2::BaseMatrix4<float>::operator[](pBVar13,3);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::interpolate
                      (pBVar6,(BaseVector3 *)aVStack_100,(BaseVector3 *)&local_160,(float)dVar18);
          }
          else {
            ref2::BaseQuaternion<float>::toMat
                      ((BaseQuaternion<float> *)&local_188,(BaseMatrix4 *)pBVar13);
            pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     ref2::BaseMatrix4<float>::operator[](pBVar13,3);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar6,(BaseVector3 *)&local_160);
          }
        }
      }
    }
    iVar15 = iVar15 + 0xe8;
    iVar10 = iVar10 + 2;
  }
  FUN_007a4504(cVar1 == '\0' && 0.0 < dVar19);
  return;
}


