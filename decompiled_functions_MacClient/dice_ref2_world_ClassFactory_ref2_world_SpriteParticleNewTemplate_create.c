/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::SpriteParticleNewTemplate>::create
 * Entry: 00813130
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::SpriteParticleNewTemplate>::create(unsigned
   int, dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::SpriteParticleNewTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  SpriteParticleNewTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x44);
    if (this != (SpriteParticleNewTemplate *)0x0) {
      SpriteParticleNewTemplate::SpriteParticleNewTemplate(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


