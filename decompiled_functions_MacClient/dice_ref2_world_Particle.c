/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Particle::Particle
 * Entry: 000bd3d4
 * Naming: semantic
 */


/* dice::ref2::world::Particle::Particle(dice::ref2::world::ParticleTemplate const*) */

void __thiscall dice::ref2::world::Particle::Particle(Particle *this,ParticleTemplate *param_1)

{
  ParticleTemplate PVar1;
  float fVar2;
  ulonglong uVar3;
  PointPhysicsNode *this_00;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  string asStack_ec [12];
  string asStack_e0 [16];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  PlayerObject::PlayerObject((PlayerObject *)this,(IObjectTemplate *)param_1);
  PVar1 = param_1[0x68];
  *(undefined ***)this = &PTR_addRef_008fb240;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fb300;
  *(undefined4 *)(this + 0xf0) = 0;
  *(float *)(this + 0xf4) = 0.0;
  mNoParticlesDebug = mNoParticlesDebug + 1;
  if (PVar1 == (ParticleTemplate)0x0) {
    dVar7 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x60),
                               (double)*(float *)(param_1 + 100),&Rand,
                               *(undefined4 *)(param_1 + 0x5c));
  }
  else {
    dVar7 = (double)Random::getUniform((Random *)&Rand);
    if (dVar7 <= 0.5) {
      fVar2 = -1.0;
    }
    else {
      fVar2 = 1.0;
    }
    dVar8 = (double)fVar2;
    dVar7 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x60),
                               (double)*(float *)(param_1 + 100),&Rand,
                               *(undefined4 *)(param_1 + 0x5c));
    dVar7 = (double)(float)(dVar7 * dVar8);
  }
  PVar1 = param_1[0x7c];
  *(float *)(this + 0xf8) = (float)dVar7;
  if (PVar1 == (ParticleTemplate)0x0) {
    dVar7 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x74),
                               (double)*(float *)(param_1 + 0x78),&Rand,
                               *(undefined4 *)(param_1 + 0x70));
  }
  else {
    dVar7 = (double)Random::getUniform((Random *)&Rand);
    if (dVar7 <= 0.5) {
      fVar2 = -1.0;
    }
    else {
      fVar2 = 1.0;
    }
    dVar8 = (double)fVar2;
    dVar7 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x74),
                               (double)*(float *)(param_1 + 0x78),&Rand,
                               *(undefined4 *)(param_1 + 0x70));
    dVar7 = (double)(float)(dVar7 * dVar8);
  }
  PVar1 = param_1[0x90];
  *(float *)(this + 0xfc) = (float)dVar7;
  if (PVar1 == (ParticleTemplate)0x0) {
    dVar7 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x88),
                               (double)*(float *)(param_1 + 0x8c),&Rand,
                               *(undefined4 *)(param_1 + 0x84));
  }
  else {
    dVar7 = (double)Random::getUniform((Random *)&Rand);
    if (dVar7 <= 0.5) {
      fVar2 = -1.0;
    }
    else {
      fVar2 = 1.0;
    }
    dVar8 = (double)fVar2;
    dVar7 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x88),
                               (double)*(float *)(param_1 + 0x8c),&Rand,
                               *(undefined4 *)(param_1 + 0x84));
    dVar7 = (double)(float)(dVar7 * dVar8);
  }
  PVar1 = param_1[0xa4];
  *(float *)(this + 0x100) = (float)dVar7;
  if (PVar1 == (ParticleTemplate)0x0) {
    dVar7 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x9c),
                               (double)*(float *)(param_1 + 0xa0),&Rand,
                               *(undefined4 *)(param_1 + 0x98));
  }
  else {
    dVar7 = (double)Random::getUniform((Random *)&Rand);
    if (dVar7 <= 0.5) {
      fVar2 = -1.0;
    }
    else {
      fVar2 = 1.0;
    }
    dVar8 = (double)fVar2;
    dVar7 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(param_1 + 0x9c),
                               (double)*(float *)(param_1 + 0xa0),&Rand,
                               *(undefined4 *)(param_1 + 0x98));
    dVar7 = (double)(float)(dVar7 * dVar8);
  }
  *(float *)(this + 0x104) = (float)dVar7;
  (**(code **)(*(int *)this + 0x24))(this,0x1008,0);
  this_00 = (PointPhysicsNode *)
            (**(code **)(*PointPhysicsNode::mMemoryPool + 0xc))(PointPhysicsNode::mMemoryPool,0x50);
  if (this_00 != (PointPhysicsNode *)0x0) {
    PointPhysicsNode::PointPhysicsNode(this_00);
  }
  (**(code **)(*(int *)this_00 + 0xc))(this_00,this);
  (**(code **)(*(int *)this + 0x1c))(this,&DAT_0000c422,this_00);
  (**(code **)(*(int *)this_00 + 0x94))((double)*(float *)(this + 0x104),this_00);
  if (physicsNodeManager == (int *)0x0) {
    std::string::string(asStack_ec,"");
    std::string::string(asStack_e0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_ec,0,asStack_e0);
    std::operator<<(aoStack_b0,"No physicsNodeManager allocated.");
    Debug::~Debug(aDStack_d0);
    std::string::~string(asStack_e0);
    std::string::~string(asStack_ec);
  }
  else {
    (**(code **)(*physicsNodeManager + 0xc))(physicsNodeManager,this_00);
  }
  (**(code **)(*(int *)this + 0x24))(this,0,0x200);
  uVar4 = (**(code **)(*rend::renderer + 0x150))();
  iVar5 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x108) = uVar4;
  if (iVar5 == 0) {
    if (((ulonglong)(byte)param_1[0x3c] << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)param_1[0x3c] & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(param_1 + 0x40);
    }
    if (uVar3 == 0) {
      return;
    }
    iVar5 = (**(code **)(*geom::geometryTemplateManager + 0x14))
                      (geom::geometryTemplateManager,(longlong)(int)param_1 + 0x3c);
    *(int *)(param_1 + 0x48) = iVar5;
    if (iVar5 == 0) {
      return;
    }
  }
  piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x48) + 0x18))();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*(int *)this + 0x1c))(this,0x492fe0fe);
    (**(code **)(*piVar6 + 4))();
  }
  return;
}


