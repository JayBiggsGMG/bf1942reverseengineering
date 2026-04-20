// Original: applyOnSkeleton
// Cleaned: applyOnSkeleton
// Address: 0x08335DD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::anim::BoneAnimation::applyOnSkeleton(dice::anim::Skeleton&, float, float, int) */

bool __thiscall
dice::anim::BoneAnimation::applyOnSkeleton
          (BoneAnimation *this,Skeleton *param_1,float param_2,float param_3,int param_4)

{
  void *__dest;
  void *__src;
  uint uVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  BoneAnimation BVar5;
  int iVar6;
  CompressedAnim *this_00;
  uint uVar7;
  int iVar8;
  double dVar9;
  int local_d4;
  float local_cc;
  uint local_c8;
  int local_c4;
  bool local_bd;
  double local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_20;
  
  if (this[3] == (BoneAnimation)0x0) {
    iVar8 = *(int *)(this + 4);
    iVar6 = 0;
    this[3] = (BoneAnimation)0x1;
    for (uVar7 = 0; uVar7 < (uint)(*(int *)(this + 8) - iVar8 >> 1); uVar7 = uVar7 + 1) {
      if (*(short *)(*(int *)(this + 4) + iVar6) == -1) {
        sVar4 = Skeleton::getBoneIndex(param_1,*(short *)(*(int *)(this + 0x14) + iVar6));
        if (sVar4 == -1) {
          iVar8 = *(int *)(this + 4);
          *(undefined2 *)(iVar6 + iVar8) = 0xfffe;
        }
        else {
          iVar8 = *(int *)(this + 4);
          *(short *)(iVar6 + iVar8) = sVar4;
        }
      }
      iVar6 = iVar6 + 2;
    }
    __dest = *(void **)(this + 0x14);
    __src = *(void **)(this + 0x18);
    memmove(__dest,__src,0);
    *(uint *)(this + 0x18) = *(int *)(this + 0x18) - ((int)__src - (int)__dest & 0xfffffffeU);
  }
  BVar5 = this[0x28];
  uVar1 = (uint)*(ushort *)(this + 0x20);
  uVar7 = uVar1;
  if (BVar5 == (BoneAnimation)0x0) {
    uVar7 = uVar1 - 1;
  }
  local_bd = BVar5 == (BoneAnimation)0x0 && 0.0 < param_2;
  local_c4 = -1;
  if (BVar5 == (BoneAnimation)0x0) {
    if (param_2 <= 1.0) {
      if (param_2 < 0.0) {
        local_cc = 0.0;
        local_c4 = 0;
        local_c8 = 1;
      }
    }
    else {
      local_c4 = uVar7 - 1;
      local_cc = 1.0;
      local_c8 = uVar7;
    }
  }
  if (local_c4 == -1) {
    if ((byte)(param_2 < applyOnSkeleton(dice::anim::Skeleton&,float,float,int)::oldTime |
               (byte)((ushort)((ushort)(NAN(param_2) ||
                                       NAN(applyOnSkeleton(dice::anim::Skeleton&,float,float,int)::
                                           oldTime)) << 10) >> 8) |
              (byte)((ushort)((ushort)(param_2 ==
                                      applyOnSkeleton(dice::anim::Skeleton&,float,float,int)::
                                      oldTime) << 0xe) >> 8)) != 0x40) {
      applyOnSkeleton(dice::anim::Skeleton&,float,float,int)::oldTime = param_2;
      dVar9 = modf((double)param_2,&local_b4);
      local_20 = (float)dVar9;
      applyOnSkeleton(dice::anim::Skeleton&,float,float,int)::oldModuleTime = local_20;
      if (local_20 < 0.0) {
        applyOnSkeleton(dice::anim::Skeleton&,float,float,int)::oldModuleTime =
             local_20 + _DAT_0866ebd4;
      }
    }
    iVar8 = (int)ROUND((float)(int)uVar7 *
                       applyOnSkeleton(dice::anim::Skeleton&,float,float,int)::oldModuleTime);
    local_c4 = iVar8 % (int)uVar1;
    local_c8 = (local_c4 + 1) % (int)uVar1;
    local_cc = (float)(int)uVar7 *
               applyOnSkeleton(dice::anim::Skeleton&,float,float,int)::oldModuleTime - (float)iVar8;
  }
  bVar3 = false;
  if ((0 < param_4) && ((param_4 & 0x10000U) != 0)) {
    param_4 = param_4 & 0xfffeffff;
    bVar3 = true;
  }
  BVar5 = this[0x22];
  if (BVar5 != (BoneAnimation)0x0) {
    local_d4 = 0;
    iVar8 = 0;
    do {
      uVar7 = (uint)*(ushort *)(iVar8 * 2 + *(int *)(this + 4));
      if (((param_4 < 0) || (*(int *)(*(int *)param_1 + 0xcc + local_d4) <= param_4)) &&
         (uVar7 < 0xfffe)) {
        this_00 = (CompressedAnim *)(this + 0x20);
        local_30 = 0x3f800000;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        CompressedAnim::GetQuat(this_00,iVar8,local_c4,(Quat *)&local_3c);
        if (bVar3) {
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          CompressedAnim::GetTrans(this_00,iVar8,local_c4,(Vec3 *)&local_4c);
          iVar6 = *(int *)param_1 + uVar7 * 0xe8;
          ref2::BaseQuaternion<float>::toMat
                    ((BaseQuaternion<float> *)&local_3c,(BaseMatrix4 *)(iVar6 + 8));
          *(undefined4 *)(iVar6 + 0x38) = local_4c;
          *(undefined4 *)(iVar6 + 0x3c) = local_48;
          *(undefined4 *)(iVar6 + 0x40) = local_44;
        }
        else {
          local_40 = 0x3f800000;
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          CompressedAnim::GetQuat(this_00,iVar8,local_c8,(Quat *)&local_4c);
          local_50 = 0x3f800000;
          local_5c = 0;
          local_58 = 0;
          local_54 = 0;
          ref2::BaseQuaternion<float>::slerp
                    ((BaseQuaternion<float> *)&local_5c,(BaseQuaternion *)&local_3c,
                     (BaseQuaternion *)&local_4c,local_cc);
          local_6c = 0.0;
          local_68 = 0.0;
          local_64 = 0.0;
          CompressedAnim::GetTrans(this_00,iVar8,local_c4,(Vec3 *)&local_6c);
          local_7c = 0.0;
          local_78 = 0.0;
          local_74 = 0.0;
          CompressedAnim::GetTrans(this_00,iVar8,local_c8,(Vec3 *)&local_7c);
          bVar2 = false;
          if ((((byte)(local_6c < local_7c |
                       (byte)((ushort)((ushort)(NAN(local_6c) || NAN(local_7c)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(local_6c == local_7c) << 0xe) >> 8)) == 0x40) &&
              ((byte)(local_68 < local_78 |
                      (byte)((ushort)((ushort)(NAN(local_68) || NAN(local_78)) << 10) >> 8) |
                     (byte)((ushort)((ushort)(local_68 == local_78) << 0xe) >> 8)) == 0x40)) &&
             ((byte)(local_64 < local_74 |
                     (byte)((ushort)((ushort)(NAN(local_64) || NAN(local_74)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(local_64 == local_74) << 0xe) >> 8)) == 0x40)) {
            bVar2 = true;
          }
          if (bVar2) {
            Skeleton::setRelativeBoneTransform
                      (param_1,uVar7,(Quat *)&local_5c,(Vec3 *)&local_6c,param_3);
            BVar5 = this[0x22];
            goto LAB_08335f9c;
          }
          local_ac = local_7c - local_6c;
          local_a8 = local_78 - local_68;
          local_a4 = local_74 - local_64;
          local_9c = local_ac * local_cc;
          local_98 = local_a8 * local_cc;
          local_94 = local_a4 * local_cc;
          local_8c = local_6c + local_9c;
          local_88 = local_68 + local_98;
          local_84 = local_64 + local_94;
          Skeleton::setRelativeBoneTransform
                    (param_1,uVar7,(Quat *)&local_5c,(Vec3 *)&local_8c,param_3);
        }
        BVar5 = this[0x22];
      }
LAB_08335f9c:
      iVar8 = iVar8 + 1;
      local_d4 = local_d4 + 0xe8;
    } while (iVar8 < (int)(uint)(byte)BVar5);
  }
  return local_bd;
}

