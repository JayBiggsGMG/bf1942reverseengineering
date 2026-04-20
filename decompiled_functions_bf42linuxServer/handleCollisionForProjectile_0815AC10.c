// Original: handleCollisionForProjectile
// Cleaned: handleCollisionForProjectile
// Address: 0x0815AC10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::handleCollisionForProjectile(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, int, int) */

void __thiscall
dice::bf::GameServer::handleCollisionForProjectile
          (GameServer *this,IObject *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,int param_6,int param_7)

{
  float fVar1;
  int *piVar2;
  float __x;
  int *piVar3;
  undefined1 uVar4;
  ICompositeObject *pIVar5;
  IObject *this_00;
  float *pfVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  IObject *pIVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar12;
  float *pfVar13;
  longdouble lVar14;
  longdouble lVar15;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  IObject *pIVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined4 uVar26;
  byte local_1e5;
  int *local_1c4;
  float local_1a0;
  uint local_194;
  uint local_190;
  float *local_18c;
  float local_188;
  float local_184;
  float *local_8c;
  float local_88;
  float local_84;
  undefined4 *local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float *local_5c;
  float local_58;
  float local_54;
  float *local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_2c = *(float *)param_3;
  local_28 = *(float *)(param_3 + 4);
  local_24 = *(float *)(param_3 + 8);
  fVar1 = local_24 * local_24 + local_2c * local_2c + local_28 * local_28;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar1)) {
      fVar1 = 1.0 / SQRT(fVar1);
      local_2c = local_2c * fVar1;
      local_28 = local_28 * fVar1;
      local_24 = fVar1 * local_24;
    }
    else {
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
    }
  }
  local_3c = *(float *)param_4;
  local_38 = *(float *)(param_4 + 4);
  local_34 = *(float *)(param_4 + 8);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c);
  local_1a0 = ABS(local_24 * local_34 + local_28 * local_38 + local_2c * local_3c);
  fVar1 = SQRT(*(float *)(param_3 + 8) * *(float *)(param_3 + 8) +
               *(float *)(param_3 + 4) * *(float *)(param_3 + 4) +
               *(float *)param_3 * *(float *)param_3);
  local_4c = (float *)0x0;
  local_48 = 0.0;
  local_44 = 0.0;
  pIVar5 = (ICompositeObject *)0x0;
  if (param_1 != (IObject *)0x0) {
    pIVar5 = (ICompositeObject *)
             (**(code **)(*(int *)param_1 + 8))(param_1,ref2::world::IID_ICompositeObject);
  }
  this_00 = param_1;
  if (pIVar5 != (ICompositeObject *)0x0) {
    this_00 = (IObject *)ref2::world::getRootParent(pIVar5);
  }
  iVar12 = *(int *)(this_00 + 0x4c);
  pfVar6 = (float *)(**(code **)(*(int *)this_00 + 0x38))(this_00);
  local_5c = (float *)(*(float *)param_5 + *pfVar6);
  local_58 = *(float *)(param_5 + 4) + pfVar6[1];
  local_54 = *(float *)(param_5 + 8) + pfVar6[2];
  uVar8 = extraout_ECX;
  local_4c = local_5c;
  local_48 = local_58;
  local_44 = local_54;
  if (this[0x4c4] != (GameServer)0x0) {
    local_6c = *(float *)(this + 0x488);
    local_5c = (float *)std::__default_alloc_template<true,0>::allocate(0x14);
    if (local_5c != (float *)0xfffffff8) {
      local_5c[2] = *(float *)(this_00 + 0x134);
      local_5c[3] = *(float *)(this_00 + 0x138);
      local_5c[4] = *(float *)(this_00 + 0x13c);
    }
    *local_5c = local_6c;
    local_5c[1] = *(float *)((int)local_6c + 4);
    **(int **)((int)local_6c + 4) = (int)local_5c;
    *(float **)((int)local_6c + 4) = local_5c;
    pfVar6 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
    local_6c = *(float *)param_5 + *pfVar6;
    local_68 = *(float *)(param_5 + 4) + pfVar6[1];
    local_64 = *(float *)(param_5 + 8) + pfVar6[2];
    local_8c = *(float **)(this + 0x48c);
    local_5c = (float *)local_6c;
    local_58 = local_68;
    local_54 = local_64;
    local_7c = (undefined4 *)
               std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                         ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x48c),
                          (Pos3 *)&local_6c);
    *local_7c = local_8c;
    local_7c[1] = local_8c[1];
    *(undefined4 **)local_8c[1] = local_7c;
    local_8c[1] = (float)local_7c;
    uVar8 = extraout_ECX_00;
  }
  if (param_2 == (IObject *)0x0) {
    iVar9 = (**(code **)(*ref2::world::materialManager + 0x50))
                      (ref2::world::materialManager,param_6,param_7,0x3f800000);
    pfVar6 = local_4c;
    pfVar13 = (float *)0x0;
    if (iVar9 != 0) {
      local_84 = local_44;
      local_8c = local_4c;
      local_88 = local_48;
      Game::playCollisionEffect
                (this,local_4c,local_48,local_44,iVar9,*(undefined4 *)param_4,
                 *(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),local_1a0,fVar1);
      pfVar13 = pfVar6;
    }
    if (this[0x4c4] != (GameServer)0x0) {
      local_8c = *(float **)(this + 0x490);
      local_18c = (float *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (local_18c != (float *)0xfffffff8) {
        local_18c[2] = 2.3418052e-38;
      }
      *local_18c = (float)local_8c;
      local_18c[1] = local_8c[1];
      *(float **)local_8c[1] = local_18c;
      local_8c[1] = (float)local_18c;
    }
    if ((*(int *)(iVar12 + 0x160) == 1) && (*(char *)(iVar12 + 0x1a4) != '\0')) {
      lVar14 = (longdouble)
               (**(code **)(*ref2::world::materialManager + 0x54))
                         (ref2::world::materialManager,*(undefined4 *)(iVar12 + 0x1b8),pfVar13,
                          pfVar13);
      uVar8 = *(undefined4 *)(iVar12 + 0x1b4);
      uVar24 = *(undefined4 *)(this_00 + 0x140);
      uVar22 = *(undefined4 *)(this_00 + 300);
      uVar21 = *(undefined4 *)(this_00 + 0x108);
      uVar20 = *(undefined4 *)(iVar12 + 0x1b8);
      fVar1 = *(float *)(iVar12 + 400);
      local_7c = (undefined4 *)(*(float *)param_4 * _DAT_08665fa0);
      local_78 = *(float *)(param_4 + 4) * _DAT_08665fa0;
      local_74 = _DAT_08665fa0 * *(float *)(param_4 + 8);
      local_18c = (float *)((float)local_7c + (float)local_4c);
      local_188 = local_78 + local_48;
      local_184 = local_74 + local_44;
      iVar12 = *(int *)this;
      uVar26 = 0;
      local_8c = local_18c;
      local_88 = local_188;
      local_84 = local_184;
      uVar10 = ref2::world::Projectile::canTK((Projectile *)this_00);
      uVar10 = uVar10 & 0xff;
      lVar15 = (longdouble)ref2::world::Projectile::getForceOnExploaion((Projectile *)this_00);
      (**(code **)(iVar12 + 0x38))
                (this,local_18c,local_188,local_184,(float)(int)ROUND(fVar1),uVar20,(float)lVar14,
                 uVar21,0,uVar22,uVar24,(float)lVar15,param_1,uVar8,uVar10,uVar26);
    }
    if (ai::IAICollisionHandler::instance == (int *)0x0) {
      return;
    }
    (**(code **)(*ai::IAICollisionHandler::instance + 0x18))
              (ai::IAICollisionHandler::instance,*(undefined4 *)(this_00 + 0x108),
               *(undefined4 *)(this_00 + 0x48),&local_4c);
    return;
  }
  piVar7 = (int *)(**(code **)(*(int *)param_2 + 8))
                            (param_2,ref2::world::IID_ICompositeObject,uVar8,uVar8);
  while (piVar3 = piVar7, piVar3 != (int *)0x0) {
    local_1c4 = (int *)(**(code **)(*piVar3 + 0x28))(piVar3,0xc4a4,0xc4a4,param_5);
    if (local_1c4 != (int *)0x0) goto LAB_0815ae1a;
    piVar2 = (int *)piVar3[0x14];
    piVar7 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar2 + 8))
                                (piVar2,ref2::world::IID_ICompositeObject,piVar3,piVar3);
    }
  }
  local_1c4 = (int *)0x0;
LAB_0815ae1a:
  pIVar23 = param_1;
  if ((local_1c4 == (int *)0x0) ||
     (uVar8 = (**(code **)(*local_1c4 + 200))(local_1c4), (char)uVar8 != '\0')) {
    iVar9 = (**(code **)(*ref2::world::materialManager + 0x50))
                      (ref2::world::materialManager,param_6,param_7,local_1a0);
    pfVar6 = local_4c;
    if (iVar9 != 0) {
      local_184 = local_44;
      local_18c = local_4c;
      local_188 = local_48;
      Game::playCollisionEffect
                (this,local_4c,local_48,local_44,iVar9,*(undefined4 *)param_4,
                 *(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),local_1a0,fVar1);
      param_7 = (int)pfVar6;
    }
    if (this[0x4c4] != (GameServer)0x0) {
      local_8c = *(float **)(this + 0x490);
      local_190 = 0xff0000;
      local_18c = (float *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                     ((list<unsigned_int,std::allocator<unsigned_int>> *)
                                      (this + 0x490),&local_190);
      *local_18c = (float)local_8c;
      local_18c[1] = local_8c[1];
      *(float **)local_8c[1] = local_18c;
      local_8c[1] = (float)local_18c;
    }
    if ((*(int *)(iVar12 + 0x160) != 1) || (*(char *)(iVar12 + 0x1a4) == '\0')) goto LAB_0815aef2;
    lVar14 = (longdouble)
             (**(code **)(*ref2::world::materialManager + 0x54))
                       (ref2::world::materialManager,*(undefined4 *)(iVar12 + 0x1b8),param_7,param_7
                       );
    uVar8 = *(undefined4 *)(this_00 + 0x140);
    uVar24 = *(undefined4 *)(iVar12 + 0x1b4);
    uVar22 = *(undefined4 *)(this_00 + 300);
    uVar21 = *(undefined4 *)(this_00 + 0x108);
    uVar20 = *(undefined4 *)(iVar12 + 0x1b8);
    fVar1 = *(float *)(iVar12 + 400);
    local_7c = (undefined4 *)(*(float *)param_4 * _DAT_08665fa0);
    local_78 = *(float *)(param_4 + 4) * _DAT_08665fa0;
    local_74 = _DAT_08665fa0 * *(float *)(param_4 + 8);
    local_18c = (float *)((float)local_7c + (float)local_4c);
    local_188 = local_78 + local_48;
    local_184 = local_74 + local_44;
    iVar12 = *(int *)this;
    uVar25 = 0;
    local_8c = local_18c;
    local_88 = local_188;
    local_84 = local_184;
    uVar10 = ref2::world::Projectile::canTK((Projectile *)this_00);
    uVar10 = uVar10 & 0xff;
    lVar15 = (longdouble)ref2::world::Projectile::getForceOnExploaion((Projectile *)this_00);
  }
  else {
    pIVar5 = (ICompositeObject *)
             (**(code **)(*(int *)param_2 + 8))
                       (param_2,ref2::world::IID_ICompositeObject,uVar8,uVar8);
    pIVar11 = param_2;
    if (pIVar5 != (ICompositeObject *)0x0) {
      pIVar11 = (IObject *)ref2::world::getRootParent(pIVar5);
    }
    if (this_00 == pIVar11) {
      return;
    }
    fVar19 = local_1a0 * _DAT_08674bbc;
    __x = _DAT_08665fa8;
    if ((fVar19 <= _DAT_08665fa8) && (__x = fVar19, fVar19 < _DAT_08665fac)) {
      __x = _DAT_08665fac;
    }
    fVar19 = sinf(__x);
    lVar15 = (longdouble)(**(code **)(*local_1c4 + 0x44))(local_1c4);
    lVar14 = (longdouble)_DAT_0866ebd4;
    lVar16 = (longdouble)(**(code **)(*local_1c4 + 0x44))(local_1c4);
    lVar17 = (longdouble)
             (**(code **)(*ref2::world::materialManager + 0x4c))
                       (ref2::world::materialManager,param_6,param_7);
    local_184 = local_44;
    local_18c = local_4c;
    local_188 = local_48;
    lVar18 = (longdouble)
             ref2::world::Projectile::getDamage(this_00,param_6,local_4c,local_48,local_44);
    fVar19 = (float)((longdouble)
                     (float)(lVar16 + (longdouble)(float)((lVar14 - lVar15) * (longdouble)fVar19)) *
                     (longdouble)(float)lVar17 * lVar18);
    iVar9 = (**(code **)(*ref2::world::materialManager + 0x50))
                      (ref2::world::materialManager,param_6,param_7,local_1a0);
    pfVar13 = local_4c;
    pfVar6 = (float *)param_7;
    if (iVar9 != 0) {
      local_184 = local_44;
      local_18c = local_4c;
      local_188 = local_48;
      Game::playCollisionEffect
                (this,local_4c,local_48,local_44,iVar9,*(undefined4 *)param_4,
                 *(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),local_1a0,fVar1);
      pfVar6 = pfVar13;
    }
    if (this[0x4c4] != (GameServer)0x0) {
      local_8c = *(float **)(this + 0x490);
      local_194 = 0xff00;
      local_18c = (float *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                     ((list<unsigned_int,std::allocator<unsigned_int>> *)
                                      (this + 0x490),&local_194);
      *local_18c = (float)local_8c;
      local_18c[1] = local_8c[1];
      *(float **)local_8c[1] = local_18c;
      local_8c[1] = (float)local_18c;
    }
    local_1e5 = 0;
    if (_DAT_08674ba4 < fVar19) {
      local_18c = *(float **)(this_00 + 0x134);
      local_188 = *(float *)(this_00 + 0x138);
      local_184 = *(float *)(this_00 + 0x13c);
      uVar8 = *(undefined4 *)(this_00 + 0x108);
      pfVar6 = *(float **)(this_00 + 0x140);
      uVar24 = *(undefined4 *)(this_00 + 300);
      iVar9 = *(int *)this;
      uVar4 = ref2::world::Projectile::canTK((Projectile *)this_00);
      uVar8 = (**(code **)(*local_1c4 + 0x8c))
                        (local_1c4,pfVar6,fVar19,uVar8,uVar24,pfVar6,local_18c,local_188,local_184,
                         param_7,1,uVar4);
      local_1e5 = (**(code **)(iVar9 + 0x15c))(this,uVar8);
    }
    if ((*(int *)(iVar12 + 0x160) != 1) || (*(char *)(iVar12 + 0x1a4) == '\0')) goto LAB_0815aef2;
    uVar8 = *(undefined4 *)(this_00 + 0x140);
    uVar24 = *(undefined4 *)(iVar12 + 0x1b4);
    uVar22 = *(undefined4 *)(this_00 + 300);
    uVar21 = *(undefined4 *)(this_00 + 0x108);
    lVar14 = (longdouble)
             (**(code **)(*ref2::world::materialManager + 0x54))
                       (ref2::world::materialManager,*(undefined4 *)(iVar12 + 0x1b8),pfVar6,pfVar6);
    uVar20 = *(undefined4 *)(iVar12 + 0x1b8);
    fVar1 = *(float *)(iVar12 + 400);
    local_7c = (undefined4 *)(*(float *)param_4 * _DAT_08665fa0);
    local_78 = *(float *)(param_4 + 4) * _DAT_08665fa0;
    local_74 = _DAT_08665fa0 * *(float *)(param_4 + 8);
    local_18c = (float *)((float)local_7c + (float)local_4c);
    local_188 = local_78 + local_48;
    local_184 = local_74 + local_44;
    uVar25 = (uint)local_1e5;
    iVar12 = *(int *)this;
    local_8c = local_18c;
    local_88 = local_188;
    local_84 = local_184;
    uVar10 = ref2::world::Projectile::canTK((Projectile *)this_00);
    uVar10 = uVar10 & 0xff;
    lVar15 = (longdouble)ref2::world::Projectile::getForceOnExploaion((Projectile *)this_00);
  }
  (**(code **)(iVar12 + 0x38))
            (this,local_18c,local_188,local_184,(float)(int)ROUND(fVar1),uVar20,(float)lVar14,uVar21
             ,local_1c4,uVar22,uVar8,(float)lVar15,pIVar23,uVar24,uVar10,uVar25);
LAB_0815aef2:
  if (ai::IAICollisionHandler::instance != (int *)0x0) {
    (**(code **)(*ai::IAICollisionHandler::instance + 8))
              (ai::IAICollisionHandler::instance,param_1,param_2,&local_4c);
  }
  return;
}

