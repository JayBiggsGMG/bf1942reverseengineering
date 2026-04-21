/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Particle::~Particle
 * Entry: 000bd914
 * Naming: semantic
 */


/* dice::ref2::world::Particle::~Particle() */

void __thiscall dice::ref2::world::Particle::~Particle(Particle *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_addRef_008fb240;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fb300;
  mNoParticlesDebug = mNoParticlesDebug + -1;
  piVar1 = *(int **)(this + 0x60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*physicsNodeManager + 0x10))(physicsNodeManager,piVar1);
    (**(code **)(*(int *)this + 0x1c))(this,&DAT_0000c422,0);
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined **)this = &DAT_00966fcc;
  *(undefined **)(this + 0x6c) = &DAT_0096708c;
  BObject<dice::ref2::world::IPlayerObject>::~BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}


