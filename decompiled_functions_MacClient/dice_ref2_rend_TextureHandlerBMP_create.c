/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerBMP::create
 * Entry: 0083c804
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerBMP::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::rend::TextureHandlerBMP::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  TextureHandlerBMP *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(8);
    if (this != (TextureHandlerBMP *)0x0) {
      TextureHandlerBMP(this);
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


