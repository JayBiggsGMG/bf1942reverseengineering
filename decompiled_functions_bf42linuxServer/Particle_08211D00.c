// Original: ~Particle
// Cleaned: Particle
// Address: 0x08211D00


/* dice::ref2::world::Particle::~Particle() */

void __thiscall dice::ref2::world::Particle::~Particle(Particle *this)

{
  int *piVar1;
  IBase *extraout_EDX;
  uint uVar2;
  undefined4 uVar3;
  
  mNoParticlesDebug = mNoParticlesDebug + -1;
  piVar1 = *(int **)(this + 0x60);
  *(undefined ***)this = &PTR_addRef_086d69c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d6aa8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*physicsNodeManager + 0x10))
              (physicsNodeManager,piVar1,mNoParticlesDebug,mNoParticlesDebug);
    uVar3 = 0;
    uVar2 = IID_IPhysicsNode;
    BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent(IID_IPhysicsNode,extraout_EDX);
    (**(code **)(*piVar1 + 4))(piVar1,uVar2,uVar3);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd648;
  *(undefined ***)(this + 0x6c) = &PTR___cxa_pure_virtual_086cd714;
  BObject<dice::ref2::world::IPlayerObject>::~BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}

