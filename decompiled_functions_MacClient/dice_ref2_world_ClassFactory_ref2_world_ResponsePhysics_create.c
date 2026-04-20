/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::ResponsePhysics>::create
 * Entry: 007f80f0
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::ResponsePhysics>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::ResponsePhysics>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  ResponsePhysics *this;
  
  if (param_2 == (IBase *)0x0) {
    this = (ResponsePhysics *)
           (**(code **)(*ResponsePhysics::mMemoryPool + 0xc))(ResponsePhysics::mMemoryPool,0xe4);
    if (this != (ResponsePhysics *)0x0) {
      ResponsePhysics::ResponsePhysics(this);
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


