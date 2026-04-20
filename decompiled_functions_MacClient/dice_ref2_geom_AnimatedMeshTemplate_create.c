/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshTemplate::create
 * Entry: 00868c88
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMeshTemplate::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::AnimatedMeshTemplate::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  AnimatedMeshTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x6a0);
    if (this != (AnimatedMeshTemplate *)0x0) {
      AnimatedMeshTemplate(this);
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


