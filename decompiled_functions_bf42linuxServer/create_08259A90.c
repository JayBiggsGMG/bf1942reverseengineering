// Original: create
// Cleaned: create
// Address: 0x08259A90


/* dice::ref2::world::ClassFactory<dice::ref2::world::ResponsePhysics>::create(unsigned int,
   dice::ref2::IBase*) */

int dice::ref2::world::ClassFactory<dice::ref2::world::ResponsePhysics>::create
              (uint param_1,IBase *param_2)

{
  int iVar1;
  ResponsePhysics *this;
  
  if (param_2 == (IBase *)0x0) {
    this = (ResponsePhysics *)
           (**(code **)(*ResponsePhysics::mMemoryPool + 0xc))(ResponsePhysics::mMemoryPool,0xe4,0,0)
    ;
    ResponsePhysics::ResponsePhysics(this);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

