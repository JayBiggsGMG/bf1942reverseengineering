// Original: fireBarrel
// Cleaned: fireBarrel
// Address: 0x08291C10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::fireBarrel(dice::ref2::world::IPlayer*, dice::ref2::Mat4&, int) */

void __thiscall
dice::ref2::world::FireArms::fireBarrel(FireArms *this,IPlayer *param_1,Mat4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  undefined1 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  ICompositeObject *pIVar15;
  undefined4 uVar16;
  IPlayerObject *pIVar17;
  bf *this_00;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  allocator *extraout_ECX_04;
  allocator *paVar22;
  undefined4 extraout_ECX_05;
  allocator *extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  byte bVar23;
  uint uVar24;
  int iVar25;
  float *pfVar26;
  longdouble lVar27;
  Debug local_20c [16];
  ostream local_1fc [240];
  int *local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  int *local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_cc [4];
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c [5];
  float local_78;
  float local_74;
  undefined4 local_70;
  int *local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  int *local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  int *local_2c;
  float local_28;
  float local_24;
  
  if (*(int *)(this + 0x194) == 0) goto LAB_08291c29;
  iVar19 = *(int *)(this + 0x4c);
  local_2c = (int *)0x0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  piVar10 = (int *)getRootParent((ICompositeObject *)this);
  piVar18 = (int *)piVar10[0x18];
  if (param_3 == -1) {
    pfVar14 = local_8c;
    for (iVar21 = 0x10; iVar21 != 0; iVar21 = iVar21 + -1) {
      *pfVar14 = *(float *)param_2;
      param_2 = param_2 + 4;
      pfVar14 = pfVar14 + 1;
    }
  }
  else {
    if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
      local_dc = 0x3f800000;
      local_d8 = 0;
      local_d4 = 0;
      local_d0 = 0;
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_ec,0.0,1.0,0.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_fc,0.0,0.0,1.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_10c,0.0,0.0,0.0,1.0);
      BaseMatrix4<float>::getIdentity()::identity = local_dc;
      DAT_08770144 = local_d8;
      DAT_08770148 = local_d4;
      _DAT_0877014c = local_d0;
      DAT_08770150 = local_ec;
      DAT_08770154 = local_e8;
      DAT_08770158 = local_e4;
      _DAT_0877015c = local_e0;
      DAT_08770160 = local_fc;
      DAT_08770164 = local_f8;
      DAT_08770168 = local_f4;
      _DAT_0877016c = local_f0;
      DAT_08770170 = local_10c;
      DAT_08770174 = local_108;
      DAT_08770178 = local_104;
      _DAT_0877017c = local_100;
      BaseMatrix4<float>::getIdentity()::identity = '\x01';
    }
    pfVar14 = (float *)&BaseMatrix4<float>::getIdentity()::identity;
    pfVar26 = local_cc;
    for (iVar21 = 0x10; iVar21 != 0; iVar21 = iVar21 + -1) {
      *pfVar26 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      pfVar26 = pfVar26 + 1;
    }
    setRotation<float>((BaseMatrix4 *)local_cc,
                       (BaseVector3 *)(param_3 * 0xc + *(int *)(iVar19 + 0x21c)));
    local_8c[0] = local_cc[0] * *(float *)param_2 + local_cc[1] * *(float *)(param_2 + 0x10) +
                  local_cc[2] * *(float *)(param_2 + 0x20);
    local_8c[4] = local_b4 * *(float *)(param_2 + 0x20) +
                  local_bc * *(float *)param_2 + local_b8 * *(float *)(param_2 + 0x10);
    local_6c = (int *)(local_a4 * *(float *)(param_2 + 0x20) +
                      local_ac * *(float *)param_2 + local_a8 * *(float *)(param_2 + 0x10));
    local_5c = (int *)(local_94 * *(float *)(param_2 + 0x20) +
                       local_98 * *(float *)(param_2 + 0x10) + local_9c * *(float *)param_2 +
                      *(float *)(param_2 + 0x30));
    local_8c[1] = local_cc[2] * *(float *)(param_2 + 0x24) +
                  local_cc[1] * *(float *)(param_2 + 0x14) + local_cc[0] * *(float *)(param_2 + 4);
    local_78 = local_b4 * *(float *)(param_2 + 0x24) +
               local_bc * *(float *)(param_2 + 4) + local_b8 * *(float *)(param_2 + 0x14);
    local_68 = local_a4 * *(float *)(param_2 + 0x24) +
               local_ac * *(float *)(param_2 + 4) + local_a8 * *(float *)(param_2 + 0x14);
    local_58 = local_94 * *(float *)(param_2 + 0x24) +
               local_98 * *(float *)(param_2 + 0x14) + local_9c * *(float *)(param_2 + 4) +
               *(float *)(param_2 + 0x34);
    local_8c[2] = local_cc[0] * *(float *)(param_2 + 8) + local_cc[1] * *(float *)(param_2 + 0x18) +
                  local_cc[2] * *(float *)(param_2 + 0x28);
    local_74 = local_bc * *(float *)(param_2 + 8) + local_b8 * *(float *)(param_2 + 0x18) +
               local_b4 * *(float *)(param_2 + 0x28);
    local_64 = local_ac * *(float *)(param_2 + 8) + local_a8 * *(float *)(param_2 + 0x18) +
               local_a4 * *(float *)(param_2 + 0x28);
    local_54 = local_9c * *(float *)(param_2 + 8) + local_98 * *(float *)(param_2 + 0x18) +
               local_94 * *(float *)(param_2 + 0x28) + *(float *)(param_2 + 0x38);
    local_8c[3] = 0.0;
    local_70 = 0;
    local_60 = 0;
    local_50 = 0x3f800000;
  }
  if (*(char *)(iVar19 + 0x333) == '\0') {
    local_34 = *(float *)(iVar19 + 0x2e8);
    local_3c = (float)local_6c * local_34;
    local_38 = local_68 * local_34;
    local_34 = local_34 * local_64;
  }
  else {
    local_f4 = *(float *)(iVar19 + 0x2e8);
    local_fc = (int *)((float)local_6c * local_f4);
    local_f8 = local_68 * local_f4;
    local_f4 = local_64 * local_f4;
    local_34 = *(float *)(this + 0x238);
    local_3c = (float)local_fc * local_34;
    local_38 = local_f8 * local_34;
    local_34 = local_34 * local_f4;
  }
  if (_DAT_08674ba4 < *(float *)(this + 0x188)) {
    local_10c = (int *)local_3c;
    local_108 = local_38;
    local_104 = local_34;
    iVar21 = (**(code **)(*bf::game + 0xa0))(bf::game);
    uVar20 = iVar21 + param_3 & 0x3ff;
    iVar21 = *(int *)(random_seeds + uVar20 * 4);
    uVar11 = iVar21 + uVar20 & 0x7fffffff;
    *(uint *)(this + 0x244) = uVar11;
    fVar2 = _DAT_08678f10;
    uVar24 = (iVar21 + uVar20 & 0xffff) * 0x5e30;
    fVar1 = -*(float *)(this + 0x188);
    uVar11 = ((int)uVar24 >> 0x10) + (uVar11 >> 0x10) * 0x5e30;
    uVar11 = ((int)uVar11 >> 0xf) + (uVar24 & 0xffff) + (uVar11 & 0x7fff) * 0x10000;
    uVar24 = uVar11 + 0x80000001;
    if ((int)uVar24 < 0) {
      uVar24 = uVar11;
    }
    uVar6 = (uVar24 & 0xffff) * 0x661f;
    uVar11 = ((int)uVar6 >> 0x10) + ((int)uVar24 >> 0x10) * 0x661f;
    iVar21 = ((int)uVar11 >> 0xf) + (uVar6 & 0xffff) + (uVar11 & 0x7fff) * 0x10000;
    iVar25 = iVar21 + -0x7fffffff;
    if (iVar25 < 0) {
      iVar25 = iVar21;
    }
    uVar11 = uVar20 + 0x200;
    *(int *)(this + 0x244) = iVar25;
    fVar3 = *(float *)(this + 0x188) - fVar1;
    fVar7 = (float)(int)((iVar25 >> 7 | 1U) + 1) * fVar2 * fVar3 + fVar1;
    if (0x400 < uVar11) {
      uVar11 = uVar20 - 0x200;
    }
    iVar21 = *(int *)(random_seeds + uVar11 * 4);
    uVar20 = iVar21 + uVar11 & 0x7fffffff;
    *(uint *)(this + 0x244) = uVar20;
    fVar8 = _DAT_086644ac;
    uVar24 = (iVar21 + uVar11 & 0xffff) * 0x5e30;
    uVar11 = ((int)uVar24 >> 0x10) + (uVar20 >> 0x10) * 0x5e30;
    uVar11 = ((int)uVar11 >> 0xf) + (uVar24 & 0xffff) + (uVar11 & 0x7fff) * 0x10000;
    uVar24 = uVar11 + 0x80000001;
    if ((int)uVar24 < 0) {
      uVar24 = uVar11;
    }
    uVar20 = (uVar24 & 0xffff) * 0x661f;
    uVar11 = ((int)uVar20 >> 0x10) + ((int)uVar24 >> 0x10) * 0x661f;
    iVar21 = ((int)uVar11 >> 0xf) + (uVar20 & 0xffff) + (uVar11 & 0x7fff) * 0x10000;
    iVar25 = iVar21 + -0x7fffffff;
    if (iVar25 < 0) {
      iVar25 = iVar21;
    }
    *(int *)(this + 0x244) = iVar25;
    fVar1 = (float)(int)((iVar25 >> 7 | 1U) + 1) * fVar2 * fVar3 + fVar1;
    fVar2 = *(float *)(iVar19 + 0x2e8) / fVar8;
    fVar8 = *(float *)(iVar19 + 0x2e8) / fVar8;
    local_f8 = local_8c[1] * fVar8;
    local_f4 = local_8c[2] * fVar8;
    local_fc = (int *)(local_8c[0] * fVar8);
    local_3c = local_3c + local_8c[4] * fVar2 * fVar7 + (float)local_fc * fVar1;
    local_38 = local_f8 * fVar1 + local_78 * fVar2 * fVar7 + local_38;
    local_34 = local_f4 * fVar1 + fVar2 * local_74 * fVar7 + local_34;
  }
  local_4c = *(float *)(iVar19 + 0x2dc);
  bVar23 = 0;
  local_48 = *(float *)(iVar19 + 0x2e0);
  local_44 = *(float *)(iVar19 + 0x2e4);
  fVar1 = *(float *)(iVar19 + 0x2dc);
  if ((((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) &&
      (fVar1 = *(float *)(iVar19 + 0x2e0),
      (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) &&
     (fVar1 = *(float *)(iVar19 + 0x2e4),
     (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
           (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) {
    bVar23 = 1;
  }
  bVar23 = bVar23 ^ 1;
  if (bVar23 != 0) {
    fVar1 = *(float *)(iVar19 + 0x2dc);
    fVar2 = *(float *)(iVar19 + 0x2e0);
    fVar3 = *(float *)(iVar19 + 0x2e4);
    local_4c = local_8c[0] * fVar1 + local_8c[4] * fVar2 + (float)local_6c * fVar3;
    local_48 = local_8c[1] * fVar1 + local_78 * fVar2 + local_68 * fVar3;
    local_44 = fVar1 * local_8c[2] + fVar2 * local_74 + fVar3 * local_64;
  }
  if (param_3 == -1) {
    fVar1 = *(float *)(iVar19 + 0x20c);
    fVar2 = *(float *)(iVar19 + 0x208);
    fVar3 = (float)local_6c * fVar1 + (float)local_5c + local_8c[4] * fVar2;
    local_58 = local_68 * fVar1 + local_58 + local_78 * fVar2;
    local_54 = local_54 + fVar1 * local_64 + fVar2 * local_74;
    local_104 = *(float *)(iVar19 + 0x204);
  }
  else {
    iVar21 = param_3 * 0xc;
    fVar2 = *(float *)(iVar19 + 0x20c) + *(float *)(*(int *)(iVar19 + 0x210) + iVar21 + 8);
    fVar1 = *(float *)(iVar19 + 0x208) + *(float *)(*(int *)(iVar19 + 0x210) + iVar21 + 4);
    fVar3 = (float)local_6c * fVar2 + (float)local_5c + local_8c[4] * fVar1;
    local_58 = local_68 * fVar2 + local_58 + local_78 * fVar1;
    local_54 = local_54 + fVar2 * local_64 + fVar1 * local_74;
    local_104 = *(float *)(iVar19 + 0x204) + *(float *)(iVar21 + *(int *)(iVar19 + 0x210));
  }
  local_10c = (int *)(local_8c[0] * local_104);
  local_108 = local_8c[1] * local_104;
  local_5c = (int *)(fVar3 + (float)local_10c);
  local_104 = local_104 * local_8c[2];
  local_58 = local_58 + local_108;
  local_54 = local_54 + local_104;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  if (*(int *)(this + 0x1b4) - *(int *)(this + 0x1b0) >> 2 != 0) {
    piVar13 = *(int **)(*(int *)(this + 0x1b0) + param_3 * 4);
    (**(code **)(*piVar13 + 0x9c))(piVar13,0,param_1,bVar23);
  }
  puVar4 = *(undefined4 **)(this + 0x1bc);
  uVar11 = *(int *)(this + 0x1c0) - (int)puVar4 >> 2;
  if (uVar11 != 0) {
    if ((uint)param_3 < uVar11) {
      piVar13 = (int *)puVar4[param_3];
    }
    else {
      if (param_3 != -1) goto LAB_08292260;
      piVar13 = (int *)*puVar4;
    }
    (**(code **)(*piVar13 + 0x2c))(piVar13,0,2,puVar4);
  }
LAB_08292260:
  iVar21 = (**(code **)(**(int **)(this + 0x194) + 0xc))(*(int **)(this + 0x194));
  if (iVar21 == CID_PlayerControlObjectTemplate) {
    pIVar15 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    piVar18 = (int *)getRootParent(pIVar15);
    if (piVar18 == piVar10) {
      local_10c = local_6c;
      local_108 = local_68;
      local_fc = local_5c;
      local_f8 = local_58;
      local_104 = local_64;
      local_f4 = local_54;
      piVar18 = (int *)(**(code **)(*bf::game + 0x50))
                                 (bf::game,*(undefined4 *)(this + 0x194),local_5c,local_58,local_54,
                                  local_6c,local_68,local_64);
      (**(code **)(*piVar18 + 0x44))(piVar18,local_8c);
      iVar19 = bf::getBFPlayer(param_1);
      (**(code **)(*bf::game + 0x70))(bf::game,iVar19,1);
      (**(code **)(*bf::game + 0x6c))(bf::game,iVar19,piVar18,0,1);
      iVar21 = 0;
      *(float *)(iVar19 + 0x98) = (float)_mWorldTime;
      if (piVar10 != (int *)0x0) {
        iVar21 = (**(code **)(*piVar10 + 8))
                           (piVar10,IID_IPlayerObject,extraout_ECX_09,extraout_ECX_09);
      }
      *(undefined4 *)(iVar19 + 0x6c) = *(undefined4 *)(iVar21 + 0x48);
    }
  }
  else {
    piVar10 = *(int **)(this + 0x1ac);
    if (piVar10 == (int *)0x0) {
      piVar12 = (int *)createProjectile(this,*(IObjectTemplate **)(this + 0x194));
      piVar10 = piVar12;
    }
    else {
      piVar13 = piVar10;
      uVar16 = (**(code **)(*piVar10 + 8))(piVar10,IID_IPlayerObject,bVar23,bVar23);
      (**(code **)(*(int *)this + 0x84))(this,uVar16);
      uVar16 = IID_IPlayerObject;
      *(undefined4 *)(this + 0x1ac) = 0;
      pIVar17 = (IPlayerObject *)(**(code **)(*piVar10 + 8))(piVar10,uVar16);
      piVar12 = (int *)bf::isPhysicsDisabled(pIVar17);
      if ((char)piVar12 != '\0') {
        this_00 = (bf *)(**(code **)(*piVar10 + 8))(piVar10,IID_IPlayerObject,piVar13,piVar13);
        piVar12 = (int *)bf::reenablePhysics(this_00,(IPlayerObject *)0x1,SUB41(piVar13,0));
      }
    }
    (**(code **)(*piVar10 + 0x44))(piVar10,local_8c,piVar12,piVar12);
    iVar21 = (**(code **)(*(int *)piVar10[0x13] + 0xc))((int *)piVar10[0x13]);
    uVar16 = extraout_ECX;
    if ((iVar21 == CID_ProjectileTemplate) && (param_1 != (IPlayer *)0x0)) {
      iVar21 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
      piVar10[0x42] = iVar21;
      piVar10[0x4b] = *(int *)(param_1 + 0x7c);
      local_108 = local_58;
      local_10c = local_5c;
      local_104 = local_54;
      piVar10[0x4d] = (int)local_5c;
      piVar10[0x4e] = (int)local_58;
      piVar10[0x4f] = (int)local_54;
      piVar10[0x51] = *(int *)(iVar19 + 0x2e8);
      iVar21 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      iVar21 = (**(code **)(**(int **)(iVar21 + 0x4c) + 0xc))(*(int **)(iVar21 + 0x4c));
      if (iVar21 == CID_BFSoldierTemplate) {
        piVar13 = *(int **)(this + 0x4c);
      }
      else {
        pIVar15 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        iVar21 = getRootParent(pIVar15);
        piVar13 = *(int **)(iVar21 + 0x4c);
      }
      iVar21 = (**(code **)(*piVar13 + 0x1c))(piVar13);
      piVar10[0x50] = iVar21;
      uVar11 = bf::getBFPlayer(param_1);
      bf::BFPlayer::addBulletsFired(uVar11);
      uVar16 = extraout_ECX_08;
    }
    piVar13 = (int *)0x0;
    if (this != (FireArms *)0x0) {
      piVar13 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,uVar16,uVar16);
      uVar16 = extraout_ECX_00;
    }
    while (piVar12 = piVar13, piVar12 != (int *)0x0) {
      piVar13 = (int *)(**(code **)(*piVar12 + 8))(piVar12,IID_IPlayerControlObject,piVar12,piVar12)
      ;
      uVar16 = extraout_ECX_01;
      if (piVar13 != (int *)0x0) goto LAB_08292330;
      piVar5 = (int *)piVar12[0x14];
      piVar13 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        piVar13 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,piVar12,piVar12);
        uVar16 = extraout_ECX_02;
      }
    }
    piVar13 = (int *)0x0;
LAB_08292330:
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar12 = (int *)(**(code **)(*piVar13 + 0x34))(piVar13);
      local_10c = *(int **)*piVar12;
      piVar13 = (int *)*piVar12;
      uVar16 = extraout_ECX_03;
      local_fc = piVar13;
      if (local_10c != piVar13) {
        do {
          (**(code **)(*(int *)local_10c[2] + 0x30))
                    ((int *)local_10c[2],piVar10[0x12],piVar13,piVar13);
          piVar13 = (int *)*local_10c;
          local_fc = (int *)*piVar12;
          uVar16 = extraout_ECX_07;
          local_10c = piVar13;
        } while (piVar13 != local_fc);
      }
    }
    piVar12 = (int *)piVar10[0x18];
    if (piVar12 == (int *)0x0) {
      std::string::string((string *)&local_10c,"",(allocator *)&local_fc);
      paVar22 = (allocator *)&local_dc;
      puVar9 = &DAT_08663f96;
      std::string::string((string *)&local_ec,"",paVar22);
      Debug::Debug(local_20c,4,(string *)&local_ec,0,(string *)&local_10c,puVar9,paVar22,piVar13);
      std::operator<<(local_1fc,"No physicsNodeComp!");
      Debug::~Debug(local_20c);
      LOCK();
      piVar18 = (int *)(local_ec + -4);
      iVar19 = *piVar18;
      *piVar18 = *piVar18 + -1;
      UNLOCK();
      if (iVar19 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_ec + -0xc));
      }
      paVar22 = (allocator *)(local_10c + -3);
      LOCK();
      piVar18 = local_10c + -1;
      iVar19 = *piVar18;
      *piVar18 = *piVar18 + -1;
      UNLOCK();
      if (iVar19 < 1) {
        std::string::_Rep::_M_destroy(paVar22);
        paVar22 = extraout_ECX_06;
      }
    }
    else {
      if ((*(char *)(iVar19 + 0x290) == '\x01') && (piVar18 != (int *)0x0)) {
        pfVar14 = (float *)(**(code **)(*piVar18 + 0x38))(piVar18);
        local_3c = *pfVar14 + local_3c;
        local_38 = pfVar14[1] + local_38;
        local_34 = pfVar14[2] + local_34;
        lVar27 = (longdouble)(**(code **)(*basicPhysicsSystem + 0x14))(basicPhysicsSystem);
        local_38 = (float)((longdouble)local_38 -
                          ((longdouble)_DAT_08674bc4 / (longdouble)g_simulationFps) * lVar27);
        uVar16 = extraout_ECX_05;
      }
      (**(code **)(*piVar12 + 0x40))(piVar12,&local_3c,uVar16,uVar16);
      local_10c = (int *)0x0;
      local_108 = 0.0;
      local_104 = 0.0;
      (**(code **)(*piVar12 + 0x50))(piVar12,(string *)&local_10c);
      (**(code **)(*piVar12 + 0x44))(piVar12,&local_4c);
      paVar22 = extraout_ECX_04;
    }
    if (bf::ai::IAICollisionHandler::instance != (int *)0x0) {
      (**(code **)(*bf::ai::IAICollisionHandler::instance + 0x10))
                (bf::ai::IAICollisionHandler::instance,piVar10,paVar22,paVar22);
    }
  }
LAB_08291c29:
  puVar9 = (undefined1 *)bulletInChamber(this);
  *puVar9 = 0;
  return;
}

