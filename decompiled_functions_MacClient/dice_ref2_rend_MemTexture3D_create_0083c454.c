/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemTexture3D::create
 * Entry: 0083c454
 * Naming: semantic
 */


/* dice::ref2::rend::MemTexture3D::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::rend::MemTexture3D::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  MemTexture3D *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x34);
    if (this != (MemTexture3D *)0x0) {
      MemTexture3D(this);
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


