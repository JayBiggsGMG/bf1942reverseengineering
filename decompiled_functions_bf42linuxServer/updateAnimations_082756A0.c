// Original: updateAnimations
// Cleaned: updateAnimations
// Address: 0x082756A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::updateAnimations(float) */

void __thiscall dice::ref2::world::BFSoldier::updateAnimations(BFSoldier *this,float param_1)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  AnimationStateMachineInstance *pAVar4;
  byte bVar14;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  string *psVar10;
  int *piVar11;
  int *piVar12;
  float *pfVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  BFSoldier BVar15;
  BFSoldier BVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  AnimationStateMachineInstance *this_00;
  BaseMatrix4<float> *pBVar20;
  float *pfVar21;
  Skeleton *this_01;
  undefined4 uVar22;
  BaseMatrix4<float> *this_02;
  BaseMatrix4 *pBVar23;
  float *local_1d4;
  Skeleton *local_1d0;
  uint local_1cc;
  Skeleton *local_1c8;
  uint local_1c4;
  float local_1bc;
  float local_1b8;
  BaseMatrix4<float> local_1ac [52];
  undefined4 local_178;
  Skeleton local_16c [52];
  undefined4 local_138;
  float local_12c [4];
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_1d0 = *(Skeleton **)(this + 0x270);
  if (local_1d0 == (Skeleton *)0x0) {
    return;
  }
  uVar5 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                    ((AnimationStateMachineInstance *)(this + 0x294));
  local_1b8 = -*(float *)(this + 0x284);
  local_1bc = -*(float *)(this + 0x288);
  if ((uVar5 & 4) == 0) {
    BVar15 = this[0x268];
  }
  else {
    BVar15 = this[0x268];
    if (BVar15 == (BFSoldier)0x0) {
      local_1b8 = 0.0;
      local_1bc = 0.0;
    }
  }
  local_1c4 = (uint)(BVar15 != (BFSoldier)0x0);
  iVar18 = *(int *)(this + 0x4c);
  if (local_1c4 != 0) {
    local_1c4 = local_1c4 & (*(int *)(this + 0x50) != 0) - 1;
  }
  local_1c8 = (Skeleton *)0xffffffff;
  if ((local_1c4 == 0) && (_DAT_086644ac < *(float *)(this + 0x23c))) {
    local_1c8 = (Skeleton *)0x10004;
  }
  BVar16 = (BFSoldier)0x0;
  if (BVar15 != (BFSoldier)0x0) {
    local_1cc = 0xffffffff;
    local_1d0 = (Skeleton *)0x0;
    if (*(int *)(this + 0x3b8) != -1) {
      local_1d0 = (Skeleton *)
                  (**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8),BVar15,BVar15);
      BVar15 = this[0x268];
    }
    iVar19 = 0;
    while( true ) {
      local_1d4 = (float *)0x1;
      if ((BVar15 != (BFSoldier)0x0) && (iVar19 == 0)) {
        local_1d4 = (float *)0x3a;
      }
      iVar6 = anim::AnimationStateMachineInstance::getOtherState
                        ((AnimationStateMachineInstance *)(this + iVar19 * 0x44 + 0x294),0);
      if ((*(int *)(this + 0x3a4) != -1) &&
         (iVar6 = anim::AnimationStateMachineInstance::getCurrentState
                            ((AnimationStateMachineInstance *)(this + 0x2d8)),
         iVar6 != *(int *)(this + 0x3a4))) {
        *(undefined4 *)(this + 0x3a4) = 0xffffffff;
      }
      uVar22 = 1;
      iVar17 = iVar6;
      uVar7 = anim::AnimationStateMachineInstance::getOtherState
                        ((AnimationStateMachineInstance *)(this + iVar19 * 0x44 + 0x294),1);
      if (-1 < (int)uVar7) {
        iVar8 = anim::AnimationStateMachineInstance::getCurrentState
                          ((AnimationStateMachineInstance *)(this + 0x2d8));
        if (*(int *)(this + 0x3a4) != iVar8) {
          uVar9 = anim::AnimationStateMachineInstance::getCurrentState
                            ((AnimationStateMachineInstance *)(this + 0x2d8));
          *(undefined4 *)(this + 0x3a4) = uVar9;
          local_1cc = uVar7;
        }
      }
      if (local_1d0 == (Skeleton *)0x0) {
        std::string::string((string *)&local_2c,"",(allocator *)&local_3c);
        pfVar13 = &local_4c;
        anim::AnimationStateMachineInstance::updateState
                  ((AnimationStateMachineInstance *)(this + iVar19 * 0x44 + 0x294),param_1,
                   (int)local_1d4,(string *)&local_2c);
        LOCK();
        piVar11 = (int *)((int)local_2c + -4);
        iVar6 = *piVar11;
        *piVar11 = *piVar11 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((int)local_2c + -0xc));
        }
      }
      else {
        psVar10 = (string *)
                  (**(code **)(**(int **)(local_1d0 + 0x4c) + 0x14))
                            (*(int **)(local_1d0 + 0x4c),uVar22,iVar6,iVar17);
        anim::AnimationStateMachineInstance::updateState
                  ((AnimationStateMachineInstance *)(this + iVar19 * 0x44 + 0x294),param_1,
                   (int)local_1d4,psVar10);
        pfVar13 = local_1d4;
      }
      iVar19 = iVar19 + 1;
      if (1 < iVar19) break;
      BVar15 = this[0x268];
    }
    local_1cc = local_1cc | (*(int *)(this + 0x3a4) != -1) - 1;
    if ((int)local_1cc < 0) {
LAB_08275955:
      BVar16 = this[0x268];
    }
    else {
      if (local_1d0 != (Skeleton *)0x0) {
        piVar11 = (int *)(**(code **)((int)*(float *)local_1d0 + 8))
                                   (local_1d0,IID_IAnimatedBundle,local_1d0,local_1d0);
        if (piVar11 == (int *)0x0) goto LAB_08275955;
        (**(code **)(*piVar11 + 0x18))(piVar11,local_1cc,pfVar13,pfVar13);
      }
      BVar16 = this[0x268];
    }
  }
  iVar19 = 0;
  while( true ) {
    if ((BVar16 == (BFSoldier)0x0) || (iVar19 != 0)) {
      anim::AnimationStateMachineInstance::updateAnimations
                ((AnimationStateMachineInstance *)(this + iVar19 * 0x44 + 0x294),
                 *(Skeleton **)(this + 0x270),local_1c4,(int)local_1c8);
      local_1d0 = local_1c8;
    }
    iVar19 = iVar19 + 1;
    if (1 < iVar19) break;
    BVar16 = this[0x268];
  }
  this_00 = (AnimationStateMachineInstance *)(this + 0x360);
  iVar19 = anim::AnimationStateMachineInstance::getCurrentState(this_00);
  if (iVar19 != 0) {
    std::string::string((string *)&local_4c,"",(allocator *)&local_3c);
    anim::AnimationStateMachineInstance::updateState(this_00,param_1,0,(string *)&local_4c);
    LOCK();
    piVar11 = (int *)((int)local_4c + -4);
    iVar19 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar19 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_4c + -0xc));
    }
    iVar19 = anim::AnimationStateMachineInstance::getCurrentState(this_00);
    if (iVar19 == 0) {
      *(undefined4 *)(this + 0x30c) = 0;
    }
    else {
      anim::AnimationStateMachineInstance::updateAnimations
                (this_00,*(Skeleton **)(this + 0x270),local_1c4,-1);
    }
  }
  if (local_1c8 == (Skeleton *)0xffffffff) {
    uVar3 = *(ushort *)(this + 0x3e6);
    if ((uVar3 & 0xc) == 0) {
      *(undefined4 *)(this + 0x3c0) = 0;
    }
    else if ((uVar3 & 3) == 0) {
      if ((uVar3 & 4) == 0) {
        *(undefined4 *)(this + 0x3c0) = 0x3f4ccccd;
      }
      else {
        *(undefined4 *)(this + 0x3c0) = 0xbf4ccccd;
      }
    }
    else {
      if ((uVar3 & 4) == 0) {
        *(undefined4 *)(this + 0x3c0) = 0x3f000000;
      }
      else {
        *(undefined4 *)(this + 0x3c0) = 0xbecccccd;
      }
      if ((uVar3 & 2) != 0) {
        this[0x3c3] = (BFSoldier)((byte)this[0x3c3] ^ 0x80);
      }
    }
    fVar1 = *(float *)(this + 0x3c0);
    fVar2 = *(float *)(this + 0x3bc);
    if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
      if (fVar1 <= fVar2) {
        fVar2 = fVar2 - param_1 * _DAT_08674bc8;
        bVar14 = fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8);
        *(float *)(this + 0x3bc) = fVar2;
      }
      else {
        fVar2 = param_1 * _DAT_08674bc8 + fVar2;
        bVar14 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
        *(float *)(this + 0x3bc) = fVar2;
      }
      if (bVar14 == 0) {
        *(float *)(this + 0x3bc) = fVar1;
      }
    }
    pAVar4 = IID_ICompositeObject;
    if (local_1c4 != 0) {
      piVar12 = (int *)0x0;
      local_4c = **(float **)(this + 0x3f0);
      piVar11 = *(int **)((int)local_4c + 8);
      if (piVar11 != (int *)0x0) {
        piVar12 = (int *)(**(code **)(*piVar11 + 8))
                                   (piVar11,IID_ICompositeObject,local_1d0,local_1d0);
        this_00 = pAVar4;
      }
      if (piVar12 == (int *)0x0) goto LAB_08275a1b;
      this_02 = (BaseMatrix4<float> *)&local_cc;
      pfVar13 = (float *)(**(code **)(*piVar12 + 0x74))(piVar12);
      local_8c = pfVar13[8] * *(float *)(this + 0x504) +
                 pfVar13[4] * *(float *)(this + 0x500) + *pfVar13 * *(float *)(this + 0x4fc);
      local_7c = pfVar13[8] * *(float *)(this + 0x514) +
                 pfVar13[4] * *(float *)(this + 0x510) + *pfVar13 * *(float *)(this + 0x50c);
      local_6c = pfVar13[8] * *(float *)(this + 0x524) +
                 pfVar13[4] * *(float *)(this + 0x520) + *pfVar13 * *(float *)(this + 0x51c);
      local_88 = pfVar13[9] * *(float *)(this + 0x504) +
                 pfVar13[5] * *(float *)(this + 0x500) + pfVar13[1] * *(float *)(this + 0x4fc);
      local_78 = pfVar13[9] * *(float *)(this + 0x514) +
                 pfVar13[5] * *(float *)(this + 0x510) + pfVar13[1] * *(float *)(this + 0x50c);
      local_68 = pfVar13[9] * *(float *)(this + 0x524) +
                 pfVar13[5] * *(float *)(this + 0x520) + pfVar13[1] * *(float *)(this + 0x51c);
      local_84 = pfVar13[10] * *(float *)(this + 0x504) +
                 pfVar13[6] * *(float *)(this + 0x500) + pfVar13[2] * *(float *)(this + 0x4fc);
      local_74 = pfVar13[10] * *(float *)(this + 0x514) +
                 pfVar13[6] * *(float *)(this + 0x510) + pfVar13[2] * *(float *)(this + 0x50c);
      local_64 = pfVar13[10] * *(float *)(this + 0x524) +
                 pfVar13[6] * *(float *)(this + 0x520) + pfVar13[2] * *(float *)(this + 0x51c);
      local_80 = 0;
      local_70 = 0;
      local_60 = 0;
      local_50 = 0x3f800000;
      local_24 = *(float *)(this + 600) + *(float *)(iVar18 + 0x160);
      local_2c = local_7c * local_24;
      local_28 = local_78 * local_24;
      local_24 = local_24 * local_74;
      local_d4 = *(float *)(this + 0x254) + *(float *)(iVar18 + 0x15c);
      local_dc = local_8c * local_d4;
      local_d8 = local_88 * local_d4;
      local_d4 = local_d4 * local_84;
      local_38 = local_28 + local_d8;
      local_34 = local_24 + local_d4;
      local_3c = local_dc + local_2c;
      local_e4 = *(float *)(this + 0x25c) + *(float *)(iVar18 + 0x164);
      local_ec = local_6c * local_e4;
      local_e8 = local_68 * local_e4;
      local_e4 = local_64 * local_e4;
      local_48 = local_38 + local_e8;
      local_4c = local_3c + local_ec;
      local_44 = local_34 + local_e4;
      local_58 = local_48 +
                 pfVar13[9] * *(float *)(this + 0x534) +
                 pfVar13[5] * *(float *)(this + 0x530) + pfVar13[1] * *(float *)(this + 0x52c) +
                 pfVar13[0xd];
      local_5c = local_4c +
                 pfVar13[8] * *(float *)(this + 0x534) +
                 pfVar13[4] * *(float *)(this + 0x530) + *pfVar13 * *(float *)(this + 0x52c) +
                 pfVar13[0xc];
      local_54 = local_44 +
                 pfVar13[10] * *(float *)(this + 0x534) +
                 pfVar13[6] * *(float *)(this + 0x530) + pfVar13[2] * *(float *)(this + 0x52c) +
                 pfVar13[0xe];
      BaseMatrix4<float>::mult(this_02,(BaseMatrix4 *)&rotate90aroundX,(BaseMatrix4 *)&local_8c);
      local_1c8 = (Skeleton *)0xffffffff;
      goto LAB_08275a09;
    }
    if ((uVar5 & 0x40) == 0) {
      fVar2 = _DAT_08674614;
      fVar1 = _DAT_086869f0;
      if (local_1b8 <= _DAT_08674614) goto LAB_08276198;
    }
    else {
      fVar2 = *(float *)(iVar18 + 0x194);
      if (local_1b8 <= *(float *)(iVar18 + 0x194)) {
        fVar1 = *(float *)(iVar18 + 0x198);
LAB_08276198:
        fVar2 = fVar1;
        if (fVar1 <= local_1b8) {
          fVar2 = local_1b8;
        }
      }
    }
    local_1b8 = fVar2;
    fVar1 = *(float *)(this + 0x3bc);
    if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
      setRotateXDeg<float>((BaseMatrix4 *)&local_cc,local_1b8);
      setRotateYDeg<float>((BaseMatrix4 *)&local_8c,local_1bc);
      local_12c[0] = local_cc * local_8c + local_c8 * local_7c + local_c4 * local_6c;
      local_11c = local_b4 * local_6c + local_bc * local_8c + local_b8 * local_7c;
      local_10c = local_8c * local_ac + local_7c * local_a8 + local_6c * local_a4;
      local_12c[1] = local_c4 * local_68 + local_cc * local_88 + local_c8 * local_78;
      local_118 = local_b4 * local_68 + local_bc * local_88 + local_b8 * local_78;
      local_108 = local_88 * local_ac + local_78 * local_a8 + local_68 * local_a4;
      local_12c[2] = local_c4 * local_64 + local_c8 * local_74 + local_cc * local_84;
      local_114 = local_bc * local_84 + local_b8 * local_74 + local_b4 * local_64;
      local_104 = local_64 * local_a4 + local_84 * local_ac + local_74 * local_a8;
      piVar11 = *(int **)(this + 0x270);
      iVar6 = *piVar11;
      iVar19 = *(int *)(iVar18 + 0x288) * 0xe8;
      if (*(int *)(iVar6 + 0x88 + iVar19) == 0) {
        *(int *)(iVar6 + 0x88 + iVar19) = iVar19 + 0x8c + iVar6;
        iVar6 = *piVar11;
      }
      pfVar13 = local_12c;
      pfVar21 = *(float **)(iVar6 + 0x88 + iVar19);
      for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *pfVar21 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar21 = pfVar21 + 1;
      }
      setRotateXDeg<float>((BaseMatrix4 *)&local_cc,local_1b8);
      setRotateYDeg<float>((BaseMatrix4 *)&local_8c,local_1bc);
      local_12c[0] = local_cc * local_8c + local_c8 * local_7c + local_c4 * local_6c;
      local_11c = local_b4 * local_6c + local_bc * local_8c + local_b8 * local_7c;
      local_10c = local_8c * local_ac + local_7c * local_a8 + local_6c * local_a4;
      local_12c[1] = local_c4 * local_68 + local_cc * local_88 + local_c8 * local_78;
      local_118 = local_b4 * local_68 + local_bc * local_88 + local_b8 * local_78;
      local_108 = local_88 * local_ac + local_78 * local_a8 + local_68 * local_a4;
      local_12c[2] = local_c4 * local_64 + local_c8 * local_74 + local_cc * local_84;
      local_114 = local_bc * local_84 + local_b8 * local_74 + local_b4 * local_64;
      local_104 = local_64 * local_a4 + local_84 * local_ac + local_74 * local_a8;
      piVar11 = *(int **)(this + 0x270);
      iVar6 = *piVar11;
      iVar19 = (*(int *)(iVar18 + 0x288) + 1) * 0xe8;
      if (*(int *)(iVar6 + 0x88 + iVar19) == 0) {
        *(int *)(iVar6 + 0x88 + iVar19) = iVar19 + 0x8c + iVar6;
        iVar6 = *piVar11;
      }
      pfVar13 = local_12c;
      pfVar21 = *(float **)(iVar6 + 0x88 + iVar19);
      for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *pfVar21 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar21 = pfVar21 + 1;
      }
      setRotateXDeg<float>((BaseMatrix4 *)&local_cc,local_1b8 * _DAT_086648e8);
      setRotateYDeg<float>((BaseMatrix4 *)&local_8c,local_1bc);
      local_12c[0] = local_cc * local_8c + local_c8 * local_7c + local_c4 * local_6c;
      local_11c = local_b4 * local_6c + local_bc * local_8c + local_b8 * local_7c;
      local_10c = local_8c * local_ac + local_7c * local_a8 + local_6c * local_a4;
      local_12c[1] = local_c4 * local_68 + local_cc * local_88 + local_c8 * local_78;
      local_118 = local_b4 * local_68 + local_bc * local_88 + local_b8 * local_78;
      local_108 = local_88 * local_ac + local_78 * local_a8 + local_68 * local_a4;
      local_12c[2] = local_c4 * local_64 + local_c8 * local_74 + local_cc * local_84;
      local_114 = local_bc * local_84 + local_b8 * local_74 + local_b4 * local_64;
      local_104 = local_64 * local_a4 + local_84 * local_ac + local_74 * local_a8;
      piVar11 = *(int **)(this + 0x270);
      iVar6 = *piVar11;
      iVar19 = (*(int *)(iVar18 + 0x288) + 2) * 0xe8;
      if (*(int *)(iVar6 + 0x88 + iVar19) == 0) {
        *(int *)(iVar6 + 0x88 + iVar19) = iVar19 + 0x8c + iVar6;
        iVar6 = *piVar11;
      }
      pfVar13 = local_12c;
      pfVar21 = *(float **)(iVar6 + 0x88 + iVar19);
      for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *pfVar21 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar21 = pfVar21 + 1;
      }
      setRotateXDeg<float>((BaseMatrix4 *)&local_cc,_DAT_086648ec * *(float *)(this + 0x28c));
      setRotateYDeg<float>((BaseMatrix4 *)&local_8c,_DAT_0867926c * *(float *)(this + 0x290));
      local_12c[0] = local_cc * local_8c + local_c8 * local_7c + local_c4 * local_6c;
      local_11c = local_b4 * local_6c + local_bc * local_8c + local_b8 * local_7c;
      local_10c = local_8c * local_ac + local_7c * local_a8 + local_6c * local_a4;
      local_12c[1] = local_c4 * local_68 + local_cc * local_88 + local_c8 * local_78;
      local_118 = local_b4 * local_68 + local_bc * local_88 + local_b8 * local_78;
      local_108 = local_88 * local_ac + local_78 * local_a8 + local_68 * local_a4;
      local_12c[2] = local_c4 * local_64 + local_c8 * local_74 + local_cc * local_84;
      local_a4 = local_64 * local_a4;
      fVar1 = local_84 * local_ac + local_74 * local_a8;
      local_114 = local_bc * local_84 + local_b8 * local_74 + local_b4 * local_64;
    }
    else {
      fVar1 = fVar1 * _DAT_086869f4;
      setRotateXDeg<float>((BaseMatrix4 *)&local_cc,local_1b8);
      setRotateYDeg<float>((BaseMatrix4 *)&local_8c,fVar1);
      local_12c[0] = local_cc * local_8c + local_c8 * local_7c + local_c4 * local_6c;
      local_11c = local_b4 * local_6c + local_bc * local_8c + local_b8 * local_7c;
      local_10c = local_8c * local_ac + local_7c * local_a8 + local_6c * local_a4;
      local_12c[1] = local_c4 * local_68 + local_cc * local_88 + local_c8 * local_78;
      local_118 = local_b4 * local_68 + local_bc * local_88 + local_b8 * local_78;
      local_108 = local_88 * local_ac + local_78 * local_a8 + local_68 * local_a4;
      local_12c[2] = local_c4 * local_64 + local_c8 * local_74 + local_cc * local_84;
      local_114 = local_bc * local_84 + local_b8 * local_74 + local_b4 * local_64;
      local_104 = local_64 * local_a4 + local_84 * local_ac + local_74 * local_a8;
      piVar11 = *(int **)(this + 0x270);
      iVar6 = *piVar11;
      iVar19 = *(int *)(iVar18 + 0x288) * 0xe8;
      if (*(int *)(iVar6 + 0x88 + iVar19) == 0) {
        *(int *)(iVar6 + 0x88 + iVar19) = iVar19 + 0x8c + iVar6;
        iVar6 = *piVar11;
      }
      pfVar13 = local_12c;
      pfVar21 = *(float **)(iVar6 + 0x88 + iVar19);
      for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *pfVar21 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar21 = pfVar21 + 1;
      }
      setRotateXDeg<float>((BaseMatrix4 *)&local_cc,local_1b8);
      setRotateYDeg<float>((BaseMatrix4 *)&local_8c,fVar1);
      local_12c[0] = local_cc * local_8c + local_c8 * local_7c + local_c4 * local_6c;
      local_11c = local_b4 * local_6c + local_bc * local_8c + local_b8 * local_7c;
      local_10c = local_8c * local_ac + local_7c * local_a8 + local_6c * local_a4;
      local_12c[1] = local_c4 * local_68 + local_cc * local_88 + local_c8 * local_78;
      local_118 = local_b4 * local_68 + local_bc * local_88 + local_b8 * local_78;
      local_108 = local_88 * local_ac + local_78 * local_a8 + local_68 * local_a4;
      local_12c[2] = local_c4 * local_64 + local_c8 * local_74 + local_cc * local_84;
      local_114 = local_bc * local_84 + local_b8 * local_74 + local_b4 * local_64;
      local_104 = local_64 * local_a4 + local_84 * local_ac + local_74 * local_a8;
      piVar11 = *(int **)(this + 0x270);
      iVar6 = *piVar11;
      iVar19 = (*(int *)(iVar18 + 0x288) + 1) * 0xe8;
      if (*(int *)(iVar6 + 0x88 + iVar19) == 0) {
        *(int *)(iVar6 + 0x88 + iVar19) = iVar19 + 0x8c + iVar6;
        iVar6 = *piVar11;
      }
      pfVar13 = local_12c;
      pfVar21 = *(float **)(iVar6 + 0x88 + iVar19);
      for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *pfVar21 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar21 = pfVar21 + 1;
      }
      setRotateXDeg<float>((BaseMatrix4 *)&local_cc,local_1b8 * _DAT_086648e8);
      setRotateYDeg<float>((BaseMatrix4 *)&local_8c,fVar1);
      local_12c[0] = local_cc * local_8c + local_c8 * local_7c + local_c4 * local_6c;
      local_11c = local_b4 * local_6c + local_bc * local_8c + local_b8 * local_7c;
      local_10c = local_8c * local_ac + local_7c * local_a8 + local_6c * local_a4;
      local_12c[1] = local_c4 * local_68 + local_cc * local_88 + local_c8 * local_78;
      local_118 = local_b4 * local_68 + local_bc * local_88 + local_b8 * local_78;
      local_108 = local_88 * local_ac + local_78 * local_a8 + local_68 * local_a4;
      local_12c[2] = local_c4 * local_64 + local_c8 * local_74 + local_cc * local_84;
      local_114 = local_bc * local_84 + local_b8 * local_74 + local_b4 * local_64;
      local_104 = local_64 * local_a4 + local_84 * local_ac + local_74 * local_a8;
      piVar11 = *(int **)(this + 0x270);
      iVar6 = *piVar11;
      iVar19 = (*(int *)(iVar18 + 0x288) + 2) * 0xe8;
      if (*(int *)(iVar6 + 0x88 + iVar19) == 0) {
        *(int *)(iVar6 + 0x88 + iVar19) = iVar19 + 0x8c + iVar6;
        iVar6 = *piVar11;
      }
      pfVar13 = local_12c;
      pfVar21 = *(float **)(iVar6 + 0x88 + iVar19);
      for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
        *pfVar21 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        pfVar21 = pfVar21 + 1;
      }
      setRotateXDeg<float>((BaseMatrix4 *)&local_cc,_DAT_086648ec * *(float *)(this + 0x28c));
      setRotateYDeg<float>((BaseMatrix4 *)&local_8c,_DAT_0867926c * *(float *)(this + 0x290));
      local_12c[0] = local_cc * local_8c + local_c8 * local_7c + local_c4 * local_6c;
      local_11c = local_b4 * local_6c + local_bc * local_8c + local_b8 * local_7c;
      local_10c = local_8c * local_ac + local_7c * local_a8 + local_6c * local_a4;
      local_12c[1] = local_c4 * local_68 + local_cc * local_88 + local_c8 * local_78;
      local_118 = local_b4 * local_68 + local_bc * local_88 + local_b8 * local_78;
      local_108 = local_88 * local_ac + local_78 * local_a8 + local_68 * local_a4;
      local_12c[2] = local_c4 * local_64 + local_c8 * local_74 + local_cc * local_84;
      local_a4 = local_64 * local_a4;
      fVar1 = local_84 * local_ac + local_74 * local_a8;
      local_114 = local_bc * local_84 + local_b8 * local_74 + local_b4 * local_64;
    }
    local_104 = local_a4 + fVar1;
    piVar11 = *(int **)(this + 0x270);
    iVar6 = *piVar11;
    iVar19 = (*(int *)(iVar18 + 0x288) + 5) * 0xe8;
    if (*(int *)(iVar6 + 0x88 + iVar19) == 0) {
      *(int *)(iVar6 + 0x88 + iVar19) = iVar19 + 0x8c + iVar6;
      iVar6 = *piVar11;
    }
    this_00 = (AnimationStateMachineInstance *)local_12c;
    local_1d0 = *(Skeleton **)(iVar6 + 0x88 + iVar19);
    for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
      *(float *)local_1d0 = *(float *)this_00;
      this_00 = this_00 + 4;
      local_1d0 = local_1d0 + 4;
    }
    fVar1 = *(float *)(this + 0x3bc);
    if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
      this_00 = (AnimationStateMachineInstance *)&rotate90aroundX;
      local_1d0 = local_16c;
      for (iVar19 = 0x10; iVar19 != 0; iVar19 = iVar19 + -1) {
        *(float *)local_1d0 = *(float *)this_00;
        this_00 = this_00 + 4;
        local_1d0 = local_1d0 + 4;
      }
    }
    else {
      setRotateYDeg<float>((BaseMatrix4 *)local_1ac,fVar1 * _DAT_086869f8);
      BaseMatrix4<float>::mult
                ((BaseMatrix4<float> *)local_16c,(BaseMatrix4 *)&rotate90aroundX,
                 (BaseMatrix4 *)local_1ac);
    }
    this_02 = (BaseMatrix4<float> *)local_16c;
    local_138 = *(undefined4 *)(iVar18 + 0x158);
    local_1c8 = (Skeleton *)0xffffffff;
    this_01 = *(Skeleton **)(this + 0x270);
  }
  else {
    this_02 = local_1ac;
    this_00 = (AnimationStateMachineInstance *)&rotate90aroundX;
    pBVar20 = local_1ac;
    for (iVar19 = 0x10; iVar19 != 0; iVar19 = iVar19 + -1) {
      *(float *)pBVar20 = *(float *)this_00;
      this_00 = this_00 + 4;
      pBVar20 = pBVar20 + 4;
    }
    local_178 = *(undefined4 *)(iVar18 + 0x158);
LAB_08275a09:
    local_1d0 = *(Skeleton **)(this + 0x270);
    this_01 = local_1d0;
  }
  anim::Skeleton::transform(this_01,(Mat4 *)this_02,(int)local_1c8);
LAB_08275a1b:
  piVar11 = (int *)(**(code **)(*(int *)this + 0xec))
                             (this,*(undefined4 *)(this + 0x3b8),this_00,this_00);
  if ((piVar11 != (int *)0x0) &&
     (piVar12 = (int *)(**(code **)(*piVar11 + 8))
                                 (piVar11,IID_IAnimatedBundle,extraout_ECX,extraout_ECX),
     piVar12 != (int *)0x0)) {
    (**(code **)(*piVar12 + 0xc))
              (piVar12,0,**(int **)(this + 0x270) + 0x48 + *(int *)(iVar18 + 0x28c) * 0xe8,local_1d0
              );
    uVar22 = extraout_ECX_00;
    if ((*(byte *)((int)piVar11 + 5) & 0x20) != 0) {
      (**(code **)(*piVar11 + 0x2c))(piVar11,0,0x2000,piVar12);
      uVar22 = extraout_ECX_01;
    }
    (**(code **)(*piVar11 + 0x4c))(piVar11,param_1,0,uVar22);
  }
  iVar18 = *(int *)(this + 0x278);
  iVar19 = *(int *)(this + 0x27c);
  if (iVar18 != iVar19) {
    do {
      piVar11 = *(int **)(iVar18 + 4);
      uVar5 = piVar11[1];
      if ((((uVar5 & 2) != 0) && ((uVar5 & 1) == 0)) && (-1 < *(int *)(iVar18 + 8))) {
        if ((uVar5 & 0x2000) != 0) {
          (**(code **)(*piVar11 + 0x2c))(piVar11,0,0x2000,iVar19);
        }
        if (*(int *)(iVar18 + 0xc) == 0) {
          piVar11 = *(int **)(this + 0x270);
          pBVar23 = (BaseMatrix4 *)(*piVar11 + 0x48 + *(int *)(iVar18 + 8) * 0xe8);
          BaseMatrix4<float>::mult(local_1ac,(BaseMatrix4 *)rotateToRef2Axis,pBVar23);
          (**(code **)(**(int **)(iVar18 + 4) + 0x78))
                    (*(int **)(iVar18 + 4),local_1ac,pBVar23,piVar11);
          (**(code **)(**(int **)(iVar18 + 4) + 0x4c))(*(int **)(iVar18 + 4),param_1,0);
          (**(code **)(**(int **)(iVar18 + 4) + 0x5c))(*(int **)(iVar18 + 4));
        }
        else {
          piVar11 = (int *)(**(code **)(**(int **)(iVar18 + 4) + 8))
                                     (*(int **)(iVar18 + 4),IID_IAnimatedBundle,iVar19,iVar19);
          if (piVar11 != (int *)0x0) {
            iVar19 = 0;
            if (0 < *(int *)(iVar18 + 0xc)) {
              do {
                if (iVar19 == 0) {
                  (**(code **)(*piVar11 + 0xc))
                            (piVar11,0,**(int **)(this + 0x270) + 0x48 + *(int *)(iVar18 + 8) * 0xe8
                             ,*(int **)(this + 0x270));
                }
                else {
                  (**(code **)(*piVar11 + 0xc))
                            (piVar11,iVar19,
                             **(int **)(this + 0x270) + 8 + (*(int *)(iVar18 + 8) + iVar19) * 0xe8,
                             **(int **)(this + 0x270));
                  iVar17 = *(int *)(iVar18 + 8) + iVar19;
                  iVar6 = *(int *)(**(int **)(this + 0x270) + 0x88 + iVar17 * 0xe8);
                  if (iVar6 != 0) {
                    (**(code **)(*piVar11 + 0x10))(piVar11,iVar19,iVar6,iVar17 * 0x1d);
                  }
                }
                iVar19 = iVar19 + 1;
              } while (iVar19 < *(int *)(iVar18 + 0xc));
            }
            (**(code **)(**(int **)(iVar18 + 4) + 0x4c))(*(int **)(iVar18 + 4),param_1,0,piVar11);
            iVar19 = *(int *)(this + 0x27c);
            goto LAB_08275b40;
          }
        }
        iVar19 = *(int *)(this + 0x27c);
      }
LAB_08275b40:
      iVar18 = iVar18 + 0x10;
    } while (iVar18 != iVar19);
  }
  return;
}

