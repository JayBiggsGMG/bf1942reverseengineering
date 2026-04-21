// Original: Particle
// Cleaned: Particle
// Address: 0x08211440


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Particle::Particle(dice::ref2::world::ParticleTemplate const*) */

void __thiscall dice::ref2::world::Particle::Particle(Particle *this,ParticleTemplate *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  PointPhysicsNode *this_00;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  longdouble lVar5;
  undefined8 uVar6;
  double dVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  PointPhysicsNode *pPVar10;
  allocator *paVar11;
  int *piVar12;
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [236];
  float local_20;
  
  PlayerObject::PlayerObject((PlayerObject *)this,(IObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d69c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d6aa8;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  mNoParticlesDebug = mNoParticlesDebug + 1;
  if (param_1[0x50] == (ParticleTemplate)0x0) {
    lVar5 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x44),
                       *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
  }
  else {
    fVar1 = *(float *)(param_1 + 0x48);
    iVar3 = *(int *)(param_1 + 0x44);
    fVar2 = *(float *)(param_1 + 0x4c);
    if (iVar3 == 1) {
      iVar3 = Random::getRaw((Random *)&Rand);
      lVar5 = ((longdouble)fVar2 - (longdouble)fVar1) *
              (longdouble)(int)((iVar3 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_08211b2d:
      lVar5 = lVar5 + (longdouble)fVar1;
    }
    else if (iVar3 < 2) {
      lVar5 = (longdouble)fVar1;
      if (iVar3 != 0) goto LAB_082114d0;
    }
    else if (iVar3 == 2) {
      iVar3 = Random::getRaw((Random *)&Rand);
      dVar7 = log((double)((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10));
      local_20 = (float)dVar7;
      lVar5 = (longdouble)local_20 * (longdouble)-fVar1;
    }
    else {
      if (iVar3 == 3) {
        lVar5 = (longdouble)Random::getNormal((Random *)&Rand);
        lVar5 = lVar5 * (longdouble)fVar2;
        goto LAB_08211b2d;
      }
LAB_082114d0:
      lVar5 = (longdouble)0;
    }
    iVar3 = Random::getRaw((Random *)&Rand);
    lVar5 = (longdouble)(float)lVar5;
    if ((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar5 = -lVar5;
    }
  }
  *(float *)(this + 0xf0) = (float)lVar5;
  if (param_1[100] == (ParticleTemplate)0x0) {
    lVar5 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x58),
                       *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
  }
  else {
    fVar1 = *(float *)(param_1 + 0x5c);
    iVar3 = *(int *)(param_1 + 0x58);
    fVar2 = *(float *)(param_1 + 0x60);
    if (iVar3 == 1) {
      iVar3 = Random::getRaw((Random *)&Rand);
      lVar5 = ((longdouble)fVar2 - (longdouble)fVar1) *
              (longdouble)(int)((iVar3 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_08211a3d:
      lVar5 = lVar5 + (longdouble)fVar1;
    }
    else if (iVar3 < 2) {
      lVar5 = (longdouble)fVar1;
      if (iVar3 != 0) goto LAB_0821156b;
    }
    else if (iVar3 == 2) {
      iVar3 = Random::getRaw((Random *)&Rand);
      dVar7 = log((double)((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10));
      local_20 = (float)dVar7;
      lVar5 = (longdouble)local_20 * (longdouble)-fVar1;
    }
    else {
      if (iVar3 == 3) {
        lVar5 = (longdouble)Random::getNormal((Random *)&Rand);
        lVar5 = lVar5 * (longdouble)fVar2;
        goto LAB_08211a3d;
      }
LAB_0821156b:
      lVar5 = (longdouble)0;
    }
    iVar3 = Random::getRaw((Random *)&Rand);
    lVar5 = (longdouble)(float)lVar5;
    if ((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar5 = -lVar5;
    }
  }
  *(float *)(this + 0xf4) = (float)lVar5;
  if (param_1[0x78] == (ParticleTemplate)0x0) {
    lVar5 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x6c),
                       *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
  }
  else {
    fVar1 = *(float *)(param_1 + 0x70);
    iVar3 = *(int *)(param_1 + 0x6c);
    fVar2 = *(float *)(param_1 + 0x74);
    if (iVar3 == 1) {
      iVar3 = Random::getRaw((Random *)&Rand);
      lVar5 = ((longdouble)fVar2 - (longdouble)fVar1) *
              (longdouble)(int)((iVar3 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_0821194e:
      lVar5 = lVar5 + (longdouble)fVar1;
    }
    else if (iVar3 < 2) {
      lVar5 = (longdouble)fVar1;
      if (iVar3 != 0) goto LAB_08211606;
    }
    else if (iVar3 == 2) {
      iVar3 = Random::getRaw((Random *)&Rand);
      dVar7 = log((double)((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10));
      local_20 = (float)dVar7;
      lVar5 = (longdouble)local_20 * (longdouble)-fVar1;
    }
    else {
      if (iVar3 == 3) {
        lVar5 = (longdouble)Random::getNormal((Random *)&Rand);
        lVar5 = lVar5 * (longdouble)fVar2;
        goto LAB_0821194e;
      }
LAB_08211606:
      lVar5 = (longdouble)0;
    }
    iVar3 = Random::getRaw((Random *)&Rand);
    lVar5 = (longdouble)(float)lVar5;
    if ((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar5 = -lVar5;
    }
  }
  *(float *)(this + 0xf8) = (float)lVar5;
  if (param_1[0x8c] == (ParticleTemplate)0x0) {
    lVar5 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x80),
                       *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88));
    uVar4 = extraout_ECX_01;
    goto LAB_082116f6;
  }
  fVar1 = *(float *)(param_1 + 0x84);
  iVar3 = *(int *)(param_1 + 0x80);
  fVar2 = *(float *)(param_1 + 0x88);
  if (iVar3 == 1) {
    iVar3 = Random::getRaw((Random *)&Rand);
    lVar5 = ((longdouble)fVar2 - (longdouble)fVar1) *
            (longdouble)(int)((iVar3 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_0821185d:
    lVar5 = lVar5 + (longdouble)fVar1;
  }
  else if (iVar3 < 2) {
    lVar5 = (longdouble)fVar1;
    if (iVar3 != 0) goto LAB_082116a7;
  }
  else if (iVar3 == 2) {
    iVar3 = Random::getRaw((Random *)&Rand);
    dVar7 = log((double)((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10));
    local_20 = (float)dVar7;
    lVar5 = (longdouble)local_20 * (longdouble)-fVar1;
  }
  else {
    if (iVar3 == 3) {
      lVar5 = (longdouble)Random::getNormal((Random *)&Rand);
      lVar5 = lVar5 * (longdouble)fVar2;
      goto LAB_0821185d;
    }
LAB_082116a7:
    lVar5 = (longdouble)0;
  }
  iVar3 = Random::getRaw((Random *)&Rand);
  lVar5 = (longdouble)(float)lVar5;
  uVar4 = extraout_ECX;
  if ((float)(int)((iVar3 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
    lVar5 = -lVar5;
  }
LAB_082116f6:
  *(float *)(this + 0xfc) = (float)lVar5;
  uVar9 = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1008,0);
  this_00 = (PointPhysicsNode *)
            (**(code **)(*PointPhysicsNode::mMemoryPool + 0xc))
                      (PointPhysicsNode::mMemoryPool,0x50,uVar9,uVar4);
  PointPhysicsNode::PointPhysicsNode(this_00);
  uVar6 = (**(code **)(*(int *)this_00 + 0xc))(this_00);
  pPVar10 = this_00;
  BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent
            ((uint)uVar6,(IBase *)((ulonglong)uVar6 >> 0x20));
  (**(code **)(*(int *)this_00 + 0x94))(this_00,*(undefined4 *)(this + 0xfc),pPVar10);
  if (physicsNodeManager == (int *)0x0) {
    piVar12 = physicsNodeManager;
    std::string::string((string *)local_12c,"",local_13c);
    paVar11 = local_15c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar11);
    Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c,puVar8,paVar11,piVar12);
    std::operator<<(local_10c,"No physicsNodeManager allocated.");
    Debug::~Debug(local_11c);
    LOCK();
    piVar12 = (int *)(local_14c[0] + -4);
    iVar3 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar12 = (int *)(local_12c[0] + -4);
    iVar3 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
  }
  else {
    (**(code **)(*physicsNodeManager + 0xc))
              (physicsNodeManager,this_00,extraout_ECX_00,extraout_ECX_00);
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0,0x200);
  return;
}

