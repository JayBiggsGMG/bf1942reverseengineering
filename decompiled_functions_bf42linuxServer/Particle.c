// Original: Particle
// Cleaned: Particle
// Address: 0x08210C90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Particle::Particle(dice::ref2::world::ParticleTemplate const*) */

void __thiscall dice::ref2::world::Particle::Particle(Particle *this,ParticleTemplate *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  PointPhysicsNode *this_00;
  IBase *extraout_EDX;
  undefined4 unaff_ESI;
  longdouble lVar5;
  double dVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  PointPhysicsNode *pPVar10;
  allocator *paVar11;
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
    unaff_ESI = *(undefined4 *)(param_1 + 0x48);
    lVar5 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x44),unaff_ESI,
                       *(undefined4 *)(param_1 + 0x4c));
  }
  else {
    fVar2 = *(float *)(param_1 + 0x48);
    iVar4 = *(int *)(param_1 + 0x44);
    fVar3 = *(float *)(param_1 + 0x4c);
    if (iVar4 == 1) {
      iVar4 = Random::getRaw((Random *)&Rand);
      lVar5 = ((longdouble)fVar3 - (longdouble)fVar2) *
              (longdouble)(int)((iVar4 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_0821136d:
      lVar5 = lVar5 + (longdouble)fVar2;
    }
    else if (iVar4 < 2) {
      lVar5 = (longdouble)fVar2;
      if (iVar4 != 0) goto LAB_08210d20;
    }
    else if (iVar4 == 2) {
      iVar4 = Random::getRaw((Random *)&Rand);
      dVar6 = log((double)((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10));
      local_20 = (float)dVar6;
      lVar5 = (longdouble)local_20 * (longdouble)-fVar2;
    }
    else {
      if (iVar4 == 3) {
        lVar5 = (longdouble)Random::getNormal((Random *)&Rand);
        lVar5 = lVar5 * (longdouble)fVar3;
        goto LAB_0821136d;
      }
LAB_08210d20:
      lVar5 = (longdouble)0;
    }
    iVar4 = Random::getRaw((Random *)&Rand);
    lVar5 = (longdouble)(float)lVar5;
    if ((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar5 = -lVar5;
    }
  }
  *(float *)(this + 0xf0) = (float)lVar5;
  if (param_1[100] == (ParticleTemplate)0x0) {
    unaff_ESI = *(undefined4 *)(param_1 + 0x5c);
    lVar5 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x58),unaff_ESI,
                       *(undefined4 *)(param_1 + 0x60));
  }
  else {
    fVar2 = *(float *)(param_1 + 0x5c);
    iVar4 = *(int *)(param_1 + 0x58);
    fVar3 = *(float *)(param_1 + 0x60);
    if (iVar4 == 1) {
      iVar4 = Random::getRaw((Random *)&Rand);
      lVar5 = ((longdouble)fVar3 - (longdouble)fVar2) *
              (longdouble)(int)((iVar4 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_0821127d:
      lVar5 = lVar5 + (longdouble)fVar2;
    }
    else if (iVar4 < 2) {
      lVar5 = (longdouble)fVar2;
      if (iVar4 != 0) goto LAB_08210dbb;
    }
    else if (iVar4 == 2) {
      iVar4 = Random::getRaw((Random *)&Rand);
      dVar6 = log((double)((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10));
      local_20 = (float)dVar6;
      lVar5 = (longdouble)local_20 * (longdouble)-fVar2;
    }
    else {
      if (iVar4 == 3) {
        lVar5 = (longdouble)Random::getNormal((Random *)&Rand);
        lVar5 = lVar5 * (longdouble)fVar3;
        goto LAB_0821127d;
      }
LAB_08210dbb:
      lVar5 = (longdouble)0;
    }
    iVar4 = Random::getRaw((Random *)&Rand);
    lVar5 = (longdouble)(float)lVar5;
    if ((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar5 = -lVar5;
    }
  }
  *(float *)(this + 0xf4) = (float)lVar5;
  if (param_1[0x78] == (ParticleTemplate)0x0) {
    unaff_ESI = *(undefined4 *)(param_1 + 0x70);
    lVar5 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x6c),unaff_ESI,
                       *(undefined4 *)(param_1 + 0x74));
  }
  else {
    fVar2 = *(float *)(param_1 + 0x70);
    iVar4 = *(int *)(param_1 + 0x6c);
    fVar3 = *(float *)(param_1 + 0x74);
    if (iVar4 == 1) {
      iVar4 = Random::getRaw((Random *)&Rand);
      lVar5 = ((longdouble)fVar3 - (longdouble)fVar2) *
              (longdouble)(int)((iVar4 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_08211190:
      lVar5 = lVar5 + (longdouble)fVar2;
    }
    else if (iVar4 < 2) {
      lVar5 = (longdouble)fVar2;
      if (iVar4 != 0) goto LAB_08210e56;
    }
    else if (iVar4 == 2) {
      iVar4 = Random::getRaw((Random *)&Rand);
      dVar6 = log((double)((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10));
      local_20 = (float)dVar6;
      lVar5 = (longdouble)local_20 * (longdouble)-fVar2;
    }
    else {
      if (iVar4 == 3) {
        lVar5 = (longdouble)Random::getNormal((Random *)&Rand);
        lVar5 = lVar5 * (longdouble)fVar3;
        goto LAB_08211190;
      }
LAB_08210e56:
      lVar5 = (longdouble)0;
    }
    iVar4 = Random::getRaw((Random *)&Rand);
    lVar5 = (longdouble)(float)lVar5;
    if ((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
      lVar5 = -lVar5;
    }
  }
  *(float *)(this + 0xf8) = (float)lVar5;
  if (param_1[0x8c] == (ParticleTemplate)0x0) {
    lVar5 = (longdouble)
            Random::getContinuousRandom
                      ((Random *)&Rand,*(undefined4 *)(param_1 + 0x80),
                       *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88));
    goto LAB_08210f46;
  }
  fVar2 = *(float *)(param_1 + 0x84);
  iVar4 = *(int *)(param_1 + 0x80);
  fVar3 = *(float *)(param_1 + 0x88);
  if (iVar4 == 1) {
    iVar4 = Random::getRaw((Random *)&Rand);
    lVar5 = ((longdouble)fVar3 - (longdouble)fVar2) *
            (longdouble)(int)((iVar4 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_082110a5:
    lVar5 = lVar5 + (longdouble)fVar2;
  }
  else if (iVar4 < 2) {
    lVar5 = (longdouble)fVar2;
    if (iVar4 != 0) goto LAB_08210ef7;
  }
  else if (iVar4 == 2) {
    iVar4 = Random::getRaw((Random *)&Rand);
    dVar6 = log((double)((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10));
    local_20 = (float)dVar6;
    lVar5 = (longdouble)local_20 * (longdouble)-fVar2;
  }
  else {
    if (iVar4 == 3) {
      lVar5 = (longdouble)Random::getNormal((Random *)&Rand);
      lVar5 = lVar5 * (longdouble)fVar3;
      goto LAB_082110a5;
    }
LAB_08210ef7:
    lVar5 = (longdouble)0;
  }
  iVar4 = Random::getRaw((Random *)&Rand);
  lVar5 = (longdouble)(float)lVar5;
  if ((float)(int)((iVar4 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
    lVar5 = -lVar5;
  }
LAB_08210f46:
  *(float *)(this + 0xfc) = (float)lVar5;
  uVar9 = 0;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1008,0);
  this_00 = (PointPhysicsNode *)
            (**(code **)(*PointPhysicsNode::mMemoryPool + 0xc))
                      (PointPhysicsNode::mMemoryPool,0x50,uVar9,unaff_ESI);
  PointPhysicsNode::PointPhysicsNode(this_00);
  (**(code **)(*(int *)this_00 + 0xc))(this_00);
  pPVar10 = this_00;
  uVar7 = IID_IPhysicsNode;
  BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent(IID_IPhysicsNode,extraout_EDX);
  (**(code **)(*(int *)this_00 + 0x94))(this_00,*(undefined4 *)(this + 0xfc),pPVar10);
  if (physicsNodeManager == (int *)0x0) {
    std::string::string((string *)local_12c,"",local_13c);
    paVar11 = local_15c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar11);
    Debug::Debug(local_11c,4,(string *)local_14c,0,(string *)local_12c,puVar8,paVar11,this_00);
    std::operator<<(local_10c,"No physicsNodeManager allocated.");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_12c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
  }
  else {
    (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_00,uVar7,uVar7);
  }
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0,0x200);
  return;
}

