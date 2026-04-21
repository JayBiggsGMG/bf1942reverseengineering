// Original: hasIndirectLineOfFire
// Cleaned: hasIndirectLineOfFire
// Address: 0x085EA590


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BFEnvironment::hasIndirectLineOfFire(dice::bf::ai::Weapon*, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, std::vector<dice::bf::ai::IAIObject*,
   std::allocator<dice::bf::ai::IAIObject*> > const&) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::hasIndirectLineOfFire
          (BFEnvironment *this,Weapon *param_1,Vec3 *param_2,Vec3 *param_3,vector *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  undefined4 uVar6;
  longdouble lVar7;
  longdouble lVar8;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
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
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (hasIndirectLineOfFire(dice::bf::ai::Weapon*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>const&)
      ::zero == '\0') {
    hasIndirectLineOfFire(dice::bf::ai::Weapon*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>const&)
    ::zero._0_4_ = 0;
    hasIndirectLineOfFire(dice::bf::ai::Weapon*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>const&)
    ::zero._4_4_ = 0;
    hasIndirectLineOfFire(dice::bf::ai::Weapon*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>const&)
    ::zero._8_4_ = 0;
    hasIndirectLineOfFire(dice::bf::ai::Weapon*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>const&)
    ::zero = '\x01';
  }
  iVar2 = *(int *)(this + 0x34);
  lVar7 = (longdouble)(**(code **)(*(int *)param_1 + 0x44))(param_1);
  *(float *)(iVar2 + 0xc) = (float)lVar7;
  pfVar5 = *(float **)(this + 0x34);
  fVar1 = *(float *)(*(int *)(param_1 + 0xc) + 0x14);
  fVar3 = 0.0;
  *pfVar5 = fVar1;
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    fVar3 = 1.0 / fVar1;
  }
  pfVar5[1] = fVar3;
  iVar2 = *(int *)(this + 0x34);
  lVar7 = (longdouble)(**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
  lVar8 = (longdouble)(**(code **)(*(int *)param_1 + 0x40))(param_1);
  *(float *)(iVar2 + 8) = (float)(lVar8 * (longdouble)(float)lVar7);
  local_3c = *(float *)param_3 - *(float *)param_2;
  local_38 = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  local_34 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  lVar7 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  Aimer::addTargetSample
            (*(Aimer **)(this + 0x34),(Vec3 *)&local_2c,
             (Vec3 *)hasIndirectLineOfFire(dice::bf::ai::Weapon*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>const&)
                     ::zero,(float)(lVar7 - (longdouble)_DAT_08665fa0));
  lVar7 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  Aimer::addTargetSample
            (*(Aimer **)(this + 0x34),(Vec3 *)&local_2c,
             (Vec3 *)hasIndirectLineOfFire(dice::bf::ai::Weapon*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>const&)
                     ::zero,(float)lVar7);
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  lVar7 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  cVar4 = Aimer::getFiringDirection
                    (*(Aimer **)(this + 0x34),(float)lVar7,0.5,true,(Vec3 *)&local_4c,
                     (Vec3 *)&local_3c,(float *)0x0);
  uVar6 = 0;
  if (cVar4 != '\0') {
    fVar1 = local_44 * local_44 + local_4c * local_4c + local_48 * local_48;
    if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
      if (_DAT_08665f9c <= ABS(fVar1)) {
        fVar1 = 1.0 / SQRT(fVar1);
        local_4c = local_4c * fVar1;
        local_48 = local_48 * fVar1;
        local_44 = fVar1 * local_44;
      }
      else {
        local_4c = 0.0;
        local_48 = 0.0;
        local_44 = 0.0;
      }
    }
    lVar7 = (longdouble)(**(code **)(*(int *)param_1 + 0x44))(param_1);
    local_4c = (float)((longdouble)local_4c * lVar7);
    local_48 = (float)((longdouble)local_48 * lVar7);
    local_44 = (float)(lVar7 * (longdouble)local_44);
    lVar7 = (longdouble)Aimer::getVerticalExtreme(*(Aimer **)(this + 0x34));
    fVar1 = (float)lVar7;
    pfVar5 = (float *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    local_8c = fVar1 * local_4c;
    local_88 = fVar1 * local_48;
    local_84 = fVar1 * local_44;
    local_78 = local_88 + pfVar5[1];
    local_74 = local_84 + pfVar5[2];
    local_7c = local_8c + *pfVar5;
    lVar7 = (longdouble)(**(code **)(*IAIEnvironment::instance + 0xe4))(IAIEnvironment::instance);
    local_cc = 0.0;
    local_c8 = (float)lVar7;
    lVar8 = (longdouble)0.0 * (longdouble)fVar1;
    local_c4 = 0.0;
    local_bc = (float)lVar8;
    local_b4 = (float)lVar8;
    lVar8 = lVar8 * (longdouble)fVar1;
    local_b8 = (float)(lVar7 * (longdouble)fVar1);
    lVar7 = lVar7 * (longdouble)fVar1 * (longdouble)fVar1;
    local_ac = (float)lVar8;
    local_a4 = (float)lVar8;
    lVar8 = lVar8 * (longdouble)_DAT_086648e8;
    local_a8 = (float)lVar7;
    lVar7 = lVar7 * (longdouble)_DAT_086648e8;
    local_9c = (float)lVar8;
    local_98 = (float)lVar7;
    local_94 = (float)lVar8;
    local_6c = (float)((longdouble)local_7c + lVar8);
    local_68 = (float)(lVar7 + (longdouble)local_78);
    local_64 = (float)(lVar8 + (longdouble)local_74);
    local_5c = local_6c;
    local_58 = local_68;
    local_54 = local_64;
    (**(code **)(*IAIDebugRenderer::instance + 8))
              (IAIDebugRenderer::instance,param_2,&local_5c,0,0x41200000);
    uVar6 = 0;
    (**(code **)(*IAIDebugRenderer::instance + 8))
              (IAIDebugRenderer::instance,&local_5c,param_3,0,0x41200000);
    local_cc = local_5c;
    local_c8 = local_58;
    local_c4 = local_54;
    local_bc = *(float *)param_2;
    local_b8 = *(float *)(param_2 + 4);
    local_b4 = *(float *)(param_2 + 8);
    cVar4 = (**(code **)(*IAIEnvironment::instance + 0x54))
                      (IAIEnvironment::instance,&local_bc,&local_cc,param_4,0,0,1);
    if (cVar4 != '\x01') {
      local_cc = *(float *)param_3;
      local_c8 = *(float *)(param_3 + 4);
      local_c4 = *(float *)(param_3 + 8);
      local_bc = local_5c;
      local_b8 = local_58;
      local_b4 = local_54;
      cVar4 = (**(code **)(*IAIEnvironment::instance + 0x54))
                        (IAIEnvironment::instance,&local_bc,&local_cc,param_4,0,0,1,param_3);
      if (cVar4 == '\0') {
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}

