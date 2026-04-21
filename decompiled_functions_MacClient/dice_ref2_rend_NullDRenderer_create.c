/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::create
 * Entry: 0084221c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::rend::NullDRenderer::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  NullDRenderer *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(300);
    if (this != (NullDRenderer *)0x0) {
      NullDRenderer(this);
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


