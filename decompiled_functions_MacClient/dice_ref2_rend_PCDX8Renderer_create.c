/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::create
 * Entry: 00840964
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::rend::PCDX8Renderer::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  PCDX8Renderer *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x14c);
    if (this != (PCDX8Renderer *)0x0) {
      PCDX8Renderer(this);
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


