/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ClassFactory<dice::ref2::world::FlagTemplate>::create
 * Entry: 00820c58
 * Naming: semantic
 */


/* dice::ref2::world::ClassFactory<dice::ref2::world::FlagTemplate>::create(unsigned int,
   dice::ref2::IBase*) */

longlong dice::ref2::world::ClassFactory<dice::ref2::world::FlagTemplate>::create
                   (uint param_1,IBase *param_2)

{
  longlong lVar1;
  FlagTemplate *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x1b4);
    if (this != (FlagTemplate *)0x0) {
      FlagTemplate::FlagTemplate(this);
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


