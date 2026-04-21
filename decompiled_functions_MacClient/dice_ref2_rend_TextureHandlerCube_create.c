/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerCube::create
 * Entry: 0083c950
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerCube::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::rend::TextureHandlerCube::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  TextureHandlerCube *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(8);
    if (this != (TextureHandlerCube *)0x0) {
      TextureHandlerCube(this);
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


