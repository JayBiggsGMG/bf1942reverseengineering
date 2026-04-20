/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::create
 * Entry: 00834a34
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::tool::RayTracer::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  RayTracer *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x70);
    if (this != (RayTracer *)0x0) {
      RayTracer(this);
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


