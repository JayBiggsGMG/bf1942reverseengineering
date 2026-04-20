/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystemTemplate::create
 * Entry: 008699a4
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystemTemplate::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::ParticleSystemTemplate::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  ParticleSystemTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x13e4);
    if (this != (ParticleSystemTemplate *)0x0) {
      ParticleSystemTemplate(this);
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


